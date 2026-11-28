/*
 * XREFs of ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800A3E98
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800A3E98 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A4078 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A41C0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800A4600 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18009FDE0 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x1800A3DA0 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800A3E98 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A4078 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1801F5964 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1801F6ABC (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?SetInit@CAssocShellElement@@IEAAJPEBG@Z @ 0x1801F74EC (-SetInit@CAssocShellElement@@IEAAJPEBG@Z.c)
 */

int __fastcall CAssocProgidElement::_InitProgid(CAssocProgidElement *this, char *a2, char a3)
{
  unsigned __int16 *v4; // rsi
  unsigned __int16 *v5; // rcx
  int v6; // ebx
  char *v7; // r9
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  HKEY v10; // rax
  struct IQuerySource **v11; // r9
  HKEY v12; // rbx
  char *v13; // rdi
  int result; // eax
  struct IQuerySource **v15; // r9
  HRESULT inited; // eax
  __int64 v17; // rdx
  const unsigned __int16 *v18; // rbx
  bool v19; // al
  const WCHAR *v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  int StateRepositoryQuerySource; // edi
  DWORD pcchOut; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h]
  __int64 v27; // [rsp+48h] [rbp-28h]
  WCHAR pszOut[8]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( !a3 || (*((_BYTE *)this + 220) & 2) != 0 )
  {
    v4 = (unsigned __int16 *)((char *)this + 224);
    v5 = v4;
    v6 = 0;
    v7 = (char *)(a2 - (char *)v4);
    v8 = 260LL;
    do
    {
      if ( v8 == -2147483386 )
        break;
      v9 = *(unsigned __int16 *)((char *)v5 + (_QWORD)v7);
      if ( !v9 )
        break;
      *v5++ = v9;
      --v8;
    }
    while ( v8 );
    if ( !v8 )
    {
      --v5;
      v6 = -2147024774;
    }
    *v5 = 0;
    if ( v6 < 0 )
    {
      v21 = 2356LL;
      goto LABEL_36;
    }
    if ( (*((_BYTE *)this + 220) & 2) != 0 )
    {
      if ( (int)_QuerySourceCreateFromKey(*((HKEY *)this + 7), v4, 0LL, (struct IQuerySource **)this + 3) >= 0 )
        return 0;
      result = StateRepoHelpers::CreateStateRepositoryQuerySource(
                 (StateRepoHelpers *)v4,
                 *((const unsigned __int16 **)this + 6),
                 (const unsigned __int16 *)this + 12,
                 v15);
      if ( result >= 0 )
        return 0;
    }
    else
    {
      v10 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
      v12 = v10;
      if ( v10 )
      {
        v13 = (char *)this + 24;
        if ( (int)QuerySourceCreateFromKey(v10, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v13) >= 0
          || (v22 = QuerySourceCreateFromKeyEx(v12, 0LL, 0LL, 512LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v13),
              StateRepositoryQuerySource = v22,
              v22 >= 0) )
        {
          RegCloseKey(v12);
          return 0;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x966,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)v22);
      }
      else
      {
        StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                       (StateRepoHelpers *)v4,
                                       *((const unsigned __int16 **)this + 6),
                                       (const unsigned __int16 *)this + 12,
                                       v11);
        if ( StateRepositoryQuerySource >= 0 )
          return 0;
      }
      if ( v12 )
        RegCloseKey(v12);
      return StateRepositoryQuerySource;
    }
  }
  else
  {
    if ( (*((_DWORD *)this + 48) & 0x4000) != 0 && StrStrIW(*((PCWSTR *)this + 6), L"http") == *((PWSTR *)this + 6) )
    {
      lpString1 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v26 = -1LL;
      v27 = -1LL;
      inited = CAssocProgidElement::MapUrlToUserDefault(this, (unsigned __int16 **)&lpString1);
      v6 = inited;
      if ( inited < 0 )
      {
        v17 = 2329LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v17,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)inited);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        return v6;
      }
      v18 = lpString1;
      if ( lpString1 && *lpString1 )
      {
        v19 = CompareStringOrdinal(lpString1, -1, L"Undecided", -1, 0) == 2;
        *((_BYTE *)this + 745) = v19;
        *((_BYTE *)this + 744) = !v19;
        inited = CAssocProgidElement::_InitProgid(this, v18, 0);
        v6 = inited;
        if ( inited < 0 )
        {
          v17 = 2335LL;
          goto LABEL_35;
        }
      }
      else
      {
        v20 = (const WCHAR *)*((_QWORD *)this + 6);
        pcchOut = 6;
        inited = UrlGetPartW(v20, pszOut, &pcchOut, 1u, 0);
        v6 = inited;
        if ( inited < 0 )
        {
          v17 = 2342LL;
          goto LABEL_35;
        }
        inited = CAssocShellElement::SetInit(this, pszOut);
        v6 = inited;
        if ( inited < 0 )
        {
          v17 = 2343LL;
          goto LABEL_35;
        }
        inited = CAssocProgidElement::_MapProgIdToUserDefault(this);
        v6 = inited;
        if ( inited < 0 )
        {
          v17 = 2344LL;
          goto LABEL_35;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      return 0;
    }
    v6 = CAssocProgidElement::_MapProgIdToUserDefault(this);
    result = -2147023741;
    if ( v6 != -2147023741 )
    {
      if ( v6 < 0 )
      {
        v21 = 2351LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v21,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)v6);
        return v6;
      }
      return 0;
    }
  }
  return result;
}
