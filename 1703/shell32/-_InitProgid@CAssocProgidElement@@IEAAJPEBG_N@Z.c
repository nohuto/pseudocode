/*
 * XREFs of ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180066430
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180066430 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180066650 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180066830 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180067480 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180066430 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180066650 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800B94A8 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180103804 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1801F5680 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?SetInit@CAssocShellElement@@IEAAJPEBG@Z @ 0x1801F5F48 (-SetInit@CAssocShellElement@@IEAAJPEBG@Z.c)
 */

signed int __fastcall CAssocProgidElement::_InitProgid(CAssocProgidElement *this, char *a2, char a3)
{
  WCHAR v4; // di
  const WCHAR *v5; // rbx
  _WORD *v6; // rax
  int v7; // r8d
  signed __int64 v8; // r9
  __int64 v9; // rdx
  __int16 v10; // cx
  HKEY v11; // rcx
  struct IQuerySource **v12; // r9
  LSTATUS ValueW; // eax
  bool v14; // zf
  HKEY v15; // rbx
  signed int result; // eax
  int v17; // eax
  int v18; // ebx
  struct IQuerySource **v19; // r9
  HRESULT inited; // eax
  HRESULT v21; // ebx
  __int64 v22; // rdx
  const unsigned __int16 *v23; // rbx
  int v24; // eax
  const WCHAR *v25; // rcx
  int v26; // eax
  int StateRepositoryQuerySource; // edi
  int phkResult; // [rsp+20h] [rbp-E0h]
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcchOut; // [rsp+48h] [rbp-B8h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h]
  WCHAR pszOut[4]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SubKey[64]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  if ( a3 && (*((_BYTE *)this + 220) & 2) == 0 )
  {
    if ( (*((_DWORD *)this + 48) & 0x4000) != 0 && StrStrIW(*((PCWSTR *)this + 6), L"http") == *((PWSTR *)this + 6) )
    {
      lpString1 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
      v32 = -1LL;
      v33 = -1LL;
      inited = CAssocProgidElement::MapUrlToUserDefault(this, (unsigned __int16 **)&lpString1);
      v21 = inited;
      if ( inited < 0 )
      {
        v22 = 2309LL;
LABEL_42:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v22,
          (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)inited,
          phkResult);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
        return v21;
      }
      v23 = lpString1;
      if ( lpString1 && *lpString1 )
      {
        v24 = CompareStringOrdinal(lpString1, -1, L"Undecided", -1, 0);
        *((_BYTE *)this + 745) = v24 == 2;
        *((_BYTE *)this + 744) = v24 != 2;
        inited = CAssocProgidElement::_InitProgid(this, v23, 0);
        v21 = inited;
        if ( inited < 0 )
        {
          v22 = 2315LL;
          goto LABEL_42;
        }
      }
      else
      {
        v25 = (const WCHAR *)*((_QWORD *)this + 6);
        pcchOut = 6;
        inited = UrlGetPartW(v25, pszOut, &pcchOut, 1u, 0);
        v21 = inited;
        if ( inited < 0 )
        {
          v22 = 2322LL;
          goto LABEL_42;
        }
        inited = CAssocShellElement::SetInit(this, pszOut);
        v21 = inited;
        if ( inited < 0 )
        {
          v22 = 2323LL;
          goto LABEL_42;
        }
        inited = CAssocProgidElement::_MapProgIdToUserDefault(this);
        v21 = inited;
        if ( inited < 0 )
        {
          v22 = 2324LL;
          goto LABEL_42;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
    }
    else
    {
      v17 = CAssocProgidElement::_MapProgIdToUserDefault(this);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x919,
          (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)v17,
          phkResult);
        return v18;
      }
    }
    return 0;
  }
  v4 = 0;
  v5 = (const WCHAR *)((char *)this + 224);
  v6 = (_WORD *)((char *)this + 224);
  pcchOut = 0;
  v7 = 0;
  v8 = a2 - ((char *)this + 224);
  v9 = 260LL;
  while ( v9 != -2147483386 )
  {
    v10 = *(_WORD *)((char *)v6 + v8);
    if ( !v10 )
      break;
    *v6++ = v10;
    if ( !--v9 )
    {
      v7 = -2147024774;
      --v6;
      pcchOut = -2147024774;
      break;
    }
  }
  *v6 = 0;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x91E,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
      (const char *)(unsigned int)v7,
      phkResult);
    return pcchOut;
  }
  v11 = (HKEY)*((_QWORD *)this + 7);
  if ( (*((_BYTE *)this + 220) & 2) == 0 )
  {
    hkey = 0LL;
    if ( RegOpenKeyExW(v11, v5, 0, 0x20019u, &hkey) || !StrCmpICW(L"Excel.Sheet.8", v5) )
      goto LABEL_16;
    pcchOut = 128;
    ValueW = RegGetValueW(hkey, L"CurVer", 0LL, 2u, 0LL, SubKey, &pcchOut);
    if ( ValueW )
      SubKey[0] = 0;
    else
      v4 = SubKey[0];
    v14 = ValueW == 0;
    if ( ValueW > 0 )
      v14 = 0;
    if ( !v14 || !v4 )
      goto LABEL_16;
    v15 = hkey;
    if ( !RegOpenKeyExW(*((HKEY *)this + 7), SubKey, 0, 0x20019u, &hkey) )
    {
      if ( !RegOpenKeyExW(hkey, L"shell", 0, 0x20019u, (PHKEY)pszOut) )
      {
        RegCloseKey(*(HKEY *)pszOut);
LABEL_50:
        RegCloseKey(v15);
LABEL_16:
        v15 = hkey;
        goto LABEL_17;
      }
      if ( RegOpenKeyExW(v15, L"shell", 0, 0x20019u, (PHKEY)pszOut) )
        goto LABEL_50;
      RegCloseKey(*(HKEY *)pszOut);
      RegCloseKey(hkey);
    }
LABEL_17:
    if ( v15 )
    {
      if ( (int)QuerySourceCreateFromKey(v15, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 24) < 0 )
      {
        v26 = QuerySourceCreateFromKeyEx(v15, 0LL, 0LL, 512LL);
        StateRepositoryQuerySource = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x950,
            (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
            (const char *)(unsigned int)v26,
            (int)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac);
          RegCloseKey(v15);
          return StateRepositoryQuerySource;
        }
      }
      RegCloseKey(v15);
    }
    else
    {
      StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                     (CAssocProgidElement *)((char *)this + 224),
                                     *((const unsigned __int16 **)this + 6),
                                     (const unsigned __int16 *)this + 12,
                                     v12);
      if ( StateRepositoryQuerySource < 0 )
        return StateRepositoryQuerySource;
    }
    return 0;
  }
  if ( (int)_QuerySourceCreateFromKey(v11, (const unsigned __int16 *)this + 112, v7, (struct IQuerySource **)this + 3) >= 0 )
    return 0;
  result = StateRepoHelpers::CreateStateRepositoryQuerySource(
             (CAssocProgidElement *)((char *)this + 224),
             *((const unsigned __int16 **)this + 6),
             (const unsigned __int16 *)this + 12,
             v19);
  if ( result >= 0 )
    return 0;
  return result;
}
