/*
 * XREFs of TryMakeUniqueName @ 0x1800FAB4C
 * Callers:
 *     PathYetAnotherMakeUniqueName @ 0x1800FAA10 (PathYetAnotherMakeUniqueName.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x1803CB5B8 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800BDF10 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800ED970 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     PathMakeUniqueNameEx @ 0x1800FA750 (PathMakeUniqueNameEx.c)
 *     PathFileExistsForUniqueName @ 0x1800FACF0 (PathFileExistsForUniqueName.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800FAE54 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall TryMakeUniqueName(char *a1, WCHAR *a2, WCHAR *a3, int a4, unsigned int *a5, char **a6)
{
  char **v6; // r13
  HINSTANCE v9; // rcx
  int StringW; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  size_t v14; // r15
  char *v15; // rbx
  const WCHAR *v16; // rsi
  const WCHAR *v17; // rax
  int v18; // eax
  unsigned int v19; // edi
  char *v20; // rax
  const WCHAR *v22; // rax
  LPWSTR v23; // rax
  WCHAR v24; // r13
  __int64 v25; // rdx
  __int64 v26; // rdx
  WCHAR *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r8
  char *v30; // rsi
  PWSTR ppszEnd; // [rsp+60h] [rbp-59h] BYREF
  size_t pcchRemaining; // [rsp+68h] [rbp-51h] BYREF
  PWSTR pszPathOut[2]; // [rsp+70h] [rbp-49h] BYREF
  WCHAR Buffer[32]; // [rsp+80h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v6 = a6;
  v9 = g_hinst;
  *a6 = 0LL;
  StringW = LoadStringW(v9, 0x10E1u, Buffer, 32);
  v11 = -1LL;
  if ( StringW )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( Buffer[v12] );
  }
  else
  {
    v12 = 3LL;
  }
  v13 = -1LL;
  do
    ++v13;
  while ( a3[v13] );
  do
    ++v11;
  while ( *(_WORD *)&a1[2 * v11] );
  v14 = v11 + v12 + v13 + 7;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    pszPathOut,
    0LL,
    v11 + 6 + v12 + v13);
  v15 = (char *)pszPathOut[0];
  if ( !pszPathOut[0] )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x450,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\path.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_13;
  }
  v16 = StrChrW(a3, 0x28u);
  if ( !v16 )
    goto LABEL_9;
  do
  {
    if ( *CharNextW(v16) == 41 )
      break;
    v22 = CharNextW(v16);
    v16 = StrChrW(v22, 0x28u);
  }
  while ( v16 );
  if ( v16 )
  {
    v23 = CharPrevW(a3, v16);
    v24 = *v23;
    if ( *v23 == 32 )
      v16 = v23;
    v18 = StringCchCopyW(v15, v14, a1);
    v19 = v18;
    if ( v18 < 0 )
    {
      v25 = 1127LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v25,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\path.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_13;
    }
    v18 = PathCchAddBackslashEx((PWSTR)v15, v14, &ppszEnd, &pcchRemaining);
    v19 = v18;
    if ( v18 < 0 )
    {
      v25 = 1131LL;
      goto LABEL_44;
    }
    v18 = StringCchCopyW((char *)ppszEnd, pcchRemaining, (char *)a3);
    v19 = v18;
    if ( v18 < 0 )
    {
      v25 = 1133LL;
      goto LABEL_44;
    }
    v26 = v16 - a3;
    v27 = &ppszEnd[v26];
    v28 = pcchRemaining - v26;
    ppszEnd = v27;
    pcchRemaining -= v26;
    v29 = 3LL;
    if ( v24 != 32 )
      v29 = 2LL;
    v18 = StringCchCopyW((char *)v27, v28, (char *)&v16[v29]);
    v19 = v18;
    if ( v18 < 0 )
    {
      v25 = 1137LL;
      goto LABEL_44;
    }
    v6 = a6;
  }
  else
  {
LABEL_9:
    v17 = StrChrW(a3, 0x2Fu);
    if ( v17 )
    {
      v30 = (char *)CharNextW(v17);
      v18 = StringCchCopyW(v15, v14, a1);
      v19 = v18;
      if ( v18 < 0 )
      {
        v25 = 1146LL;
        goto LABEL_44;
      }
      v18 = PathCchAddBackslashEx((PWSTR)v15, v14, &ppszEnd, &pcchRemaining);
      v19 = v18;
      if ( v18 < 0 )
      {
        v25 = 1150LL;
        goto LABEL_44;
      }
      v18 = StringCchCopyExW(ppszEnd, pcchRemaining, a3, &ppszEnd, &pcchRemaining, 0);
      v19 = v18;
      if ( v18 < 0 )
      {
        v25 = 1151LL;
        goto LABEL_44;
      }
      v18 = StringCchCopyW((char *)ppszEnd, pcchRemaining, v30);
      v19 = v18;
      if ( v18 < 0 )
      {
        v25 = 1152LL;
        goto LABEL_44;
      }
    }
    else
    {
      v18 = PathCchCombineEx((PWSTR)v15, v14, (PCWSTR)a1, a3, 1u);
      v19 = v18;
      if ( v18 < 0 )
      {
        v25 = 1156LL;
        goto LABEL_44;
      }
    }
  }
  if ( (unsigned int)PathFileExistsForUniqueName(v15)
    && !(unsigned int)PathMakeUniqueNameEx(v15, v14, a2, a3, (unsigned __int16 *)a1, a4, a5) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)pszPathOut,
      0LL);
    v15 = (char *)pszPathOut[0];
  }
  v20 = v15;
  v15 = 0LL;
  v19 = 0;
  *v6 = v20;
LABEL_13:
  if ( v15 )
    LocalFree(v15);
  return v19;
}
