/*
 * XREFs of ?_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z @ 0x1801226B4
 * Callers:
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180115610 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 *     ?SetCandidateWindowFontName@CCHSIMEDataBase@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180116538 (-SetCandidateWindowFontName@CCHSIMEDataBase@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Intern.c)
 *     ?SetCandidateWindowFontSize@CCHSIMEDataBase@@QEAAJW4CandidateWindowFontSize@@@Z @ 0x1801166D4 (-SetCandidateWindowFontSize@CCHSIMEDataBase@@QEAAJW4CandidateWindowFontSize@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_SetStringValueInSubKeyForAppContainer@@YAJPEBG00@Z @ 0x180122FDC (-_SetStringValueInSubKeyForAppContainer@@YAJPEBG00@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSIMEDataBase::_SetCandidateWindowFontStyle(__int64 a1, int a2, __int64 a3)
{
  int v4; // edx
  float v5; // xmm0_4
  int v6; // eax
  const unsigned __int16 *v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v11[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 )
  {
    v4 = a2 - 2;
    if ( v4 )
    {
      if ( v4 == 1 )
        v5 = FLOAT_18_0;
      else
        v5 = FLOAT_13_5;
    }
    else
    {
      v5 = FLOAT_15_0;
    }
  }
  else
  {
    v5 = FLOAT_11_25;
  }
  memset(v11, 0, 24);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)v11,
         (size_t *)L"%.2fpt;Regular;;%s",
         v5,
         a3,
         -2LL);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v6 = _SetStringValueInSubKeyForAppContainer(*(const unsigned __int16 **)(a1 + 8), v7, v11[0]);
    v8 = v6;
    if ( v6 >= 0 )
    {
      v8 = 0;
      goto LABEL_14;
    }
    v9 = 1537LL;
  }
  else
  {
    v9 = 1536LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
    (const char *)(unsigned int)v6);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  return v8;
}
