/*
 * XREFs of ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x1802C4CE4
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1802C44AC (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180271800 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int16 *__fastcall _GetNextParam(WCHAR *a1, unsigned __int16 **a2)
{
  PWSTR v3; // r14
  int v4; // eax
  __int64 v5; // r15
  PWSTR v6; // rax
  PWSTR v7; // rdi
  PWSTR v8; // rax
  PWSTR v9; // rsi
  int v10; // esi
  unsigned __int64 v11; // r8
  _QWORD **v12; // r8
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  __int128 v16; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v17[3]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v18; // [rsp+50h] [rbp-20h] BYREF
  _QWORD *v19; // [rsp+58h] [rbp-18h]
  char v20; // [rsp+60h] [rbp-10h]
  unsigned __int16 **v21; // [rsp+A8h] [rbp+38h] BYREF

  v21 = a2;
  memset(v17, 0, sizeof(v17));
  *(_QWORD *)&v16 = &v21;
  *((_QWORD *)&v16 + 1) = v17;
  wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)&v18, &v16);
  v3 = 0LL;
  while ( *a1 == 32 )
    ++a1;
  if ( *a1 )
  {
    if ( *a1 == 34 )
    {
      v4 = 1;
      ++a1;
    }
    else
    {
      v4 = 0;
    }
    v5 = v4;
    while ( 1 )
    {
      v6 = StrChrW(a1, 34);
      v7 = v6;
      if ( v5 )
      {
        if ( !v6 )
          break;
      }
      else
      {
        v8 = StrChrW(a1, 32);
        v9 = v8;
        if ( v8 )
        {
          if ( !v7 || v8 < v7 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              v17,
              (char *)a1,
              (unsigned int)(v8 - a1));
            v3 = v9;
            break;
          }
        }
        else if ( !v7 )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( a1[v11] );
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            v17,
            (char *)a1,
            v11);
          break;
        }
      }
      if ( v7[1] == 34 )
      {
        v10 = 1;
        ++v7;
      }
      else
      {
        v10 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        v17,
        (char *)a1,
        (unsigned int)(v7 - a1));
      a1 = v7 + 1;
      if ( !v10 )
      {
        v3 = v7 + 1;
        break;
      }
    }
  }
  if ( v20 )
  {
    v20 = 0;
    v12 = (_QWORD **)v18;
    if ( *v18 )
    {
      v13 = v19;
      v14 = *v19;
      *v19 = 0LL;
      v13[2] = 0LL;
      v13[1] = 0LL;
      **v12 = v14;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  return (unsigned __int16 *)v3;
}
