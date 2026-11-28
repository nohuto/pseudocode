/*
 * XREFs of ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1801F7450
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800B94A8 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180103804 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18019A994 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 __fastcall CAssocUnknownProgidElement::_InitSource(CAssocUnknownProgidElement *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _WORD *v6; // rdx
  int v7; // ebx
  __int16 v8; // ax
  __int64 result; // rax
  const WCHAR *v10; // rdx
  HKEY v11; // rcx
  struct IQuerySource **v12; // r9
  struct IQuerySource **v13; // r9
  LSTATUS ValueW; // eax
  WCHAR v15; // cx
  bool v16; // zf
  HKEY v17; // rbx
  int v18; // eax
  unsigned int v19; // edi
  HKEY hkey; // [rsp+40h] [rbp-69h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-61h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-59h] BYREF
  HKEY v23; // [rsp+58h] [rbp-51h] BYREF
  WCHAR SubKey[64]; // [rsp+60h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  _QuerySourceCreateFromKey(
    *((HKEY *)this + 7),
    *((const unsigned __int16 **)this + 6),
    a3,
    (struct IQuerySource **)this + 26);
  v4 = 260LL;
  v5 = (char *)L"Unknown" - ((char *)this + 224);
  v6 = (_WORD *)((char *)this + 224);
  v7 = 0;
  while ( v4 != -2147483386 )
  {
    v8 = *(_WORD *)((char *)v6 + v5);
    if ( !v8 )
      break;
    *v6++ = v8;
    if ( !--v4 )
    {
      --v6;
      v7 = -2147024774;
      break;
    }
  }
  *v6 = 0;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x91E,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v10 = (const WCHAR *)((char *)this + 224);
  v11 = (HKEY)*((_QWORD *)this + 7);
  if ( (*((_BYTE *)this + 220) & 2) == 0 )
  {
    hkey = 0LL;
    if ( RegOpenKeyExW(v11, v10, 0, 0x20019u, &hkey) || !StrCmpICW(L"Excel.Sheet.8", (LPCWSTR)this + 112) )
      goto LABEL_25;
    pcbData = 128;
    ValueW = RegGetValueW(hkey, L"CurVer", 0LL, 2u, 0LL, SubKey, &pcbData);
    if ( ValueW )
    {
      v15 = 0;
      SubKey[0] = 0;
    }
    else
    {
      v15 = SubKey[0];
    }
    v16 = ValueW == 0;
    if ( ValueW > 0 )
      v16 = 0;
    if ( !v16 || !v15 )
      goto LABEL_25;
    v17 = hkey;
    if ( !RegOpenKeyExW(*((HKEY *)this + 7), SubKey, 0, 0x20019u, &hkey) )
    {
      if ( !RegOpenKeyExW(hkey, L"shell", 0, 0x20019u, &hKey) )
      {
        RegCloseKey(hKey);
LABEL_24:
        RegCloseKey(v17);
LABEL_25:
        v17 = hkey;
        goto LABEL_26;
      }
      if ( RegOpenKeyExW(v17, L"shell", 0, 0x20019u, &hKey) )
        goto LABEL_24;
      RegCloseKey(hKey);
      RegCloseKey(hkey);
    }
    hkey = v17;
LABEL_26:
    v23 = v17;
    if ( v17 )
    {
      if ( (int)QuerySourceCreateFromKey(v17, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 24) < 0 )
      {
        v18 = QuerySourceCreateFromKeyEx(v17, 0LL, 0LL, 512LL);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x950,
            (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
            (const char *)(unsigned int)v18);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v23);
          return v19;
        }
      }
      RegCloseKey(v17);
    }
    else
    {
      result = StateRepoHelpers::CreateStateRepositoryQuerySource(
                 (WCHAR *)this + 112,
                 *((const unsigned __int16 **)this + 6),
                 (unsigned __int16 *)this + 12,
                 v13);
      if ( (int)result < 0 )
        return result;
    }
    return 0LL;
  }
  if ( (int)_QuerySourceCreateFromKey(v11, v10, v5, (struct IQuerySource **)this + 3) >= 0 )
    return 0LL;
  result = StateRepoHelpers::CreateStateRepositoryQuerySource(
             (WCHAR *)this + 112,
             *((const unsigned __int16 **)this + 6),
             (unsigned __int16 *)this + 12,
             v12);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
