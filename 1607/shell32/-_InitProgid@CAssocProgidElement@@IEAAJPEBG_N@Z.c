/*
 * XREFs of ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800D45A8
 * Callers:
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x180087100 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800D45A8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4A24 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4D14 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800D5230 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A4638 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800D45A8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x1800D4924 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4A24 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180105A00 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180192ADC (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1802ACE44 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?SetInit@CAssocShellElement@@IEAAJPEBG@Z @ 0x1802AD6AC (-SetInit@CAssocShellElement@@IEAAJPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_InitProgid(CAssocProgidElement *this, char *a2, char a3)
{
  HRESULT inited; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const unsigned __int16 *v7; // rbx
  int v8; // eax
  const WCHAR *v9; // rcx
  int StateRepositoryQuerySource; // eax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  StateRepoHelpers *v14; // rsi
  StateRepoHelpers *v15; // rcx
  char *v16; // r9
  __int64 v17; // rdx
  __int16 v18; // ax
  struct IQuerySource **v19; // r9
  HKEY v20; // rax
  struct IQuerySource **v21; // r9
  HKEY v22; // rbx
  int v23; // eax
  __int64 v24; // rdx
  DWORD pcchOut[2]; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v27; // [rsp+40h] [rbp-30h]
  __int64 v28; // [rsp+48h] [rbp-28h]
  WCHAR pszOut[8]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( !a3 || (*((_BYTE *)this + 220) & 2) != 0 )
  {
    v14 = (CAssocProgidElement *)((char *)this + 224);
    v15 = v14;
    v5 = 0;
    v16 = (char *)(a2 - (char *)v14);
    v17 = 260LL;
    do
    {
      if ( v17 == -2147483386 )
        break;
      v18 = *(_WORD *)((char *)v15 + (_QWORD)v16);
      if ( !v18 )
        break;
      *(_WORD *)v15 = v18;
      v15 = (StateRepoHelpers *)((char *)v15 + 2);
      --v17;
    }
    while ( v17 );
    if ( !v17 )
    {
      v15 = (StateRepoHelpers *)((char *)v15 - 2);
      v5 = -2147024774;
    }
    *(_WORD *)v15 = 0;
    if ( (v5 & 0x80000000) != 0 )
    {
      v13 = v5;
      v12 = 2335LL;
      goto LABEL_23;
    }
    if ( (*((_BYTE *)this + 220) & 2) != 0 )
    {
      *(_QWORD *)pcchOut = *((_QWORD *)this + 7);
      if ( (int)QuerySourceCreateFromKey(
                  *(_QWORD *)pcchOut,
                  v14,
                  0LL,
                  &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                  (char *)this + 24) >= 0 )
        return 0LL;
      if ( (int)QuerySourceCreateFromKeyEx(
                  *(_QWORD *)pcchOut,
                  v14,
                  0LL,
                  512LL,
                  &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                  (char *)this + 24) >= 0 )
        return 0LL;
      StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                     v14,
                                     *((const unsigned __int16 **)this + 6),
                                     (const unsigned __int16 *)this + 12,
                                     v19);
      v5 = StateRepositoryQuerySource;
      if ( StateRepositoryQuerySource >= 0 )
        return 0LL;
      v12 = 2376LL;
LABEL_22:
      v13 = (unsigned int)StateRepositoryQuerySource;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
        (const char *)v13);
      return v5;
    }
    v20 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
    *(_QWORD *)pcchOut = v20;
    v22 = v20;
    if ( v20 )
    {
      if ( (int)QuerySourceCreateFromKey(v20, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 24) < 0 )
      {
        v23 = QuerySourceCreateFromKeyEx(
                v22,
                0LL,
                0LL,
                512LL,
                &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                (char *)this + 24);
        v5 = v23;
        if ( v23 < 0 )
        {
          v24 = 2385LL;
LABEL_43:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v24,
            (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
            (const char *)(unsigned int)v23);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>((HKEY *)pcchOut);
          return v5;
        }
      }
    }
    else
    {
      v23 = StateRepoHelpers::CreateStateRepositoryQuerySource(
              v14,
              *((const unsigned __int16 **)this + 6),
              (const unsigned __int16 *)this + 12,
              v21);
      v5 = v23;
      if ( v23 < 0 )
      {
        v24 = 2390LL;
        goto LABEL_43;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>((HKEY *)pcchOut);
    return 0LL;
  }
  if ( (*((_DWORD *)this + 48) & 0x4000) == 0 || StrStrIW(*((PCWSTR *)this + 6), L"http") != *((PWSTR *)this + 6) )
  {
    StateRepositoryQuerySource = CAssocProgidElement::_MapProgIdToUserDefault(this);
    v5 = StateRepositoryQuerySource;
    if ( StateRepositoryQuerySource >= 0 )
      return 0LL;
    v12 = 2330LL;
    goto LABEL_22;
  }
  lpString1 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
  v27 = -1LL;
  v28 = -1LL;
  inited = CAssocProgidElement::MapUrlToUserDefault(this, (unsigned __int16 **)&lpString1);
  v5 = inited;
  if ( inited < 0 )
  {
    v6 = 2310LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
      (const char *)(unsigned int)inited);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&lpString1);
    return v5;
  }
  v7 = lpString1;
  if ( lpString1 && *lpString1 )
  {
    v8 = CompareStringOrdinal(lpString1, -1, L"Undecided", -1, 0);
    *((_BYTE *)this + 745) = v8 == 2;
    *((_BYTE *)this + 744) = v8 != 2;
    inited = CAssocProgidElement::_InitProgid(this, v7, 0);
    v5 = inited;
    if ( inited < 0 )
    {
      v6 = 2316LL;
      goto LABEL_17;
    }
  }
  else
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 6);
    pcchOut[0] = 6;
    inited = UrlGetPartW(v9, pszOut, pcchOut, 1u, 0);
    v5 = inited;
    if ( inited < 0 )
    {
      v6 = 2323LL;
      goto LABEL_17;
    }
    inited = CAssocShellElement::SetInit(this, pszOut);
    v5 = inited;
    if ( inited < 0 )
    {
      v6 = 2324LL;
      goto LABEL_17;
    }
    inited = CAssocProgidElement::_MapProgIdToUserDefault(this);
    v5 = inited;
    if ( inited < 0 )
    {
      v6 = 2325LL;
      goto LABEL_17;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&lpString1);
  return 0LL;
}
