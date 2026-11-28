/*
 * XREFs of ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1801F85E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18009FDE0 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x1800A3DA0 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801962F0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1801F5964 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocUnknownProgidElement::_InitSource(CAssocUnknownProgidElement *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _WORD *v6; // rcx
  int v7; // ebx
  __int16 v8; // ax
  __int64 result; // rax
  struct IQuerySource **v10; // r9
  HKEY v11; // rax
  struct IQuerySource **v12; // r9
  HKEY v13; // rbx
  char *v14; // rdi
  int v15; // eax
  unsigned int v16; // edi
  HKEY v17; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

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
      (void *)0x934,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( (*((_BYTE *)this + 220) & 2) == 0 )
  {
    v11 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
    v17 = v11;
    v13 = v11;
    if ( v11 )
    {
      v14 = (char *)this + 24;
      if ( (int)QuerySourceCreateFromKey(v11, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v14) < 0 )
      {
        v15 = QuerySourceCreateFromKeyEx(v13, 0LL, 0LL, 512LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v14);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x966,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
            (const char *)(unsigned int)v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v17);
          return v16;
        }
      }
      RegCloseKey(v13);
    }
    else
    {
      result = StateRepoHelpers::CreateStateRepositoryQuerySource(
                 (CAssocUnknownProgidElement *)((char *)this + 224),
                 *((const unsigned __int16 **)this + 6),
                 (unsigned __int16 *)this + 12,
                 v12);
      if ( (int)result < 0 )
        return result;
    }
    return 0LL;
  }
  if ( (int)_QuerySourceCreateFromKey(
              *((HKEY *)this + 7),
              (const unsigned __int16 *)this + 112,
              v5,
              (struct IQuerySource **)this + 3) >= 0 )
    return 0LL;
  result = StateRepoHelpers::CreateStateRepositoryQuerySource(
             (CAssocUnknownProgidElement *)((char *)this + 224),
             *((const unsigned __int16 **)this + 6),
             (unsigned __int16 *)this + 12,
             v10);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
