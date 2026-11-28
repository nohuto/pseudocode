/*
 * XREFs of ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x1803826E8
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x180380B70 (-GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18000AA60 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18009D78C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D980 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180196144 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::s_BuildOrQuery(
        const unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3,
        const unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned int v7; // r15d
  const WCHAR *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // eax
  const unsigned __int16 **v12; // r8
  __int64 v13; // rcx
  int v14; // ebx
  unsigned int v15; // edi
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rsi
  __int64 v20; // [rsp+20h] [rbp-30h]
  LPVOID v21[4]; // [rsp+30h] [rbp-20h] BYREF

  v7 = a2;
  v8 = a1;
  *a5 = 0LL;
  if ( a3 && *a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v10 = v9 + 2;
    v11 = 0;
    v12 = a4;
    do
    {
      if ( v7 && v11 >= v7 )
        break;
      if ( *v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( (*v12)[v13] );
        v10 += v13 + 6;
      }
      ++v11;
      ++v12;
    }
    while ( v11 < a3 );
    memset(v21, 0, 24);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            v21,
            v10 + 1);
    if ( v14 >= 0 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              v21,
              (__int64)L"(",
              1uLL);
      if ( v14 >= 0 )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                v21,
                (__int64)v8);
        if ( v14 >= 0 )
        {
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  v21,
                  (__int64)L")",
                  1uLL);
          if ( v14 >= 0 )
          {
            v15 = 0;
            do
            {
              if ( v15 >= a3 || v7 && v15 >= v7 )
                break;
              if ( a4[v15] )
              {
                v16 = -1LL;
                do
                  ++v16;
                while ( aOr_0[v16] );
                v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        v21,
                        (__int64)L" OR (",
                        v16);
                if ( v14 >= 0 )
                {
                  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          v21,
                          (__int64)a4[v15]);
                  if ( v14 >= 0 )
                  {
                    v17 = -1LL;
                    do
                      ++v17;
                    while ( asc_18058AF64[v17] );
                    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                            v21,
                            (__int64)L")",
                            v17);
                  }
                }
              }
              ++v15;
            }
            while ( v14 >= 0 );
            if ( v14 >= 0 )
              v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                      (__int64)v21,
                      a5);
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  }
  else
  {
    if ( !a1 )
      v8 = &pszStart;
    v18 = -1LL;
    do
      ++v18;
    while ( v8[v18] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, a2, v8, v18, v20, (char **)a5);
  }
  return (unsigned int)v14;
}
