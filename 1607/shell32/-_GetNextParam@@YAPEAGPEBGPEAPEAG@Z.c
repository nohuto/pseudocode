/*
 * XREFs of ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x18037E2E0
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18037DBE0 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18025BA5C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

PWSTR __fastcall _GetNextParam(unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // rbx
  PWSTR v3; // r14
  int v4; // eax
  __int64 v5; // r15
  PWSTR v6; // rax
  PWSTR v7; // rdi
  PWSTR v8; // rax
  PWSTR v9; // rsi
  unsigned __int64 v10; // r8
  int v11; // esi
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 i; // [rsp+30h] [rbp-10h]

  v2 = a1;
  v14 = 0LL;
  v3 = 0LL;
  v15 = 0LL;
  for ( i = 0LL; *v2 == 32; ++v2 )
    ;
  if ( *v2 )
  {
    if ( *v2 == 34 )
    {
      v4 = 1;
      ++v2;
    }
    else
    {
      v4 = 0;
    }
    v5 = v4;
    while ( 1 )
    {
      v6 = StrChrW(v2, 0x22u);
      v7 = v6;
      if ( v5 )
      {
        if ( !v6 )
          break;
      }
      else
      {
        v8 = StrChrW(v2, 0x20u);
        v9 = v8;
        if ( v8 )
        {
          if ( !v7 || v8 < v7 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &v14,
              (char *)v2,
              (unsigned int)(v8 - v2));
            v3 = v9;
            break;
          }
        }
        else if ( !v7 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( v2[v10] );
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v14,
            (char *)v2,
            v10);
          break;
        }
      }
      if ( v7[1] == 34 )
      {
        v11 = 1;
        ++v7;
      }
      else
      {
        v11 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        &v14,
        (char *)v2,
        (unsigned int)(v7 - v2));
      v2 = v7 + 1;
      if ( !v11 )
      {
        v3 = v7 + 1;
        break;
      }
    }
  }
  if ( a2 )
  {
    v12 = v14;
    v14 = 0LL;
    i = 0LL;
    v15 = 0LL;
    *a2 = v12;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v3;
}
