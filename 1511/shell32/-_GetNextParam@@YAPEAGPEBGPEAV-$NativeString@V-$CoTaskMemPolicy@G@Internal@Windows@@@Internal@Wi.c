/*
 * XREFs of ?_GetNextParam@@YAPEAGPEBGPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18027A9AC
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180279660 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18021F4CC (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

PWSTR __fastcall _GetNextParam(WCHAR *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  WCHAR *i; // rdi
  int v5; // eax
  __int64 v6; // r15
  PWSTR v7; // rax
  PWSTR v8; // rsi
  PWSTR v9; // rax
  PWSTR v10; // r14
  unsigned __int64 v11; // r8
  int v12; // r14d

  v2 = 0LL;
  for ( i = a1; *i == 32; ++i )
    ;
  if ( *i )
  {
    if ( *i == 34 )
    {
      v5 = 1;
      ++i;
    }
    else
    {
      v5 = 0;
    }
    v6 = v5;
    while ( 1 )
    {
      v7 = StrChrW(i, 0x22u);
      v8 = v7;
      if ( v6 )
      {
        if ( !v7 )
          return (PWSTR)v2;
      }
      else
      {
        v9 = StrChrW(i, 0x20u);
        v10 = v9;
        if ( v9 )
        {
          if ( !v8 || v9 < v8 )
          {
            if ( a2 )
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                a2,
                (char *)i,
                (unsigned int)(v9 - i));
            return v10;
          }
        }
        else if ( !v8 )
        {
          if ( a2 )
          {
            v11 = -1LL;
            do
              ++v11;
            while ( i[v11] );
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              a2,
              (char *)i,
              v11);
          }
          return (PWSTR)v2;
        }
      }
      if ( v8[1] == 34 )
      {
        v12 = 1;
        ++v8;
      }
      else
      {
        v12 = 0;
      }
      if ( a2 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
          a2,
          (char *)i,
          (unsigned int)(v8 - i));
      i = v8 + 1;
      if ( !v12 )
        return v8 + 1;
    }
  }
  return (PWSTR)v2;
}
