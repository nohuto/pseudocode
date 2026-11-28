/*
 * XREFs of ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x1804C397C
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x1804C3668 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(
        CSimpleQueryWithLinguisticAlternatives *this,
        const unsigned __int16 *a2,
        void *a3,
        int a4,
        const unsigned __int16 *const *a5,
        unsigned int a6)
{
  _QWORD *v6; // rsi
  int v9; // r12d
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // r9
  unsigned int v13; // ebp
  const unsigned __int16 *const *v14; // r13
  unsigned __int64 v15; // r9
  const unsigned __int16 *v16; // r8
  void *v17; // r8
  void *v18; // r14
  _QWORD *v19; // r8
  __int64 v21; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v23; // [rsp+78h] [rbp+10h]

  v23 = a2;
  v6 = (_QWORD *)((char *)this + 72);
  v9 = (int)a3;
  v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
          (__int64)this + 72,
          a6,
          a3);
  v13 = 0;
  if ( v11 >= 0 )
  {
    v14 = a5;
    do
    {
      if ( v13 >= a6 )
        break;
      v15 = -1LL;
      v16 = v14[v13];
      do
        ++v15;
      while ( v16[v15] );
      v11 = _AllocStringWorker<CTCoAllocPolicy>(0LL, v10, v16, v15, v21, (unsigned __int16 **)&pv);
      if ( v11 >= 0 )
      {
        v10 = v6[1];
        v11 = 0;
        v18 = pv;
        if ( v10 != v6[3]
          || (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                      (__int64)v6,
                      v10 + 1,
                      v17),
              v11 >= 0) )
        {
          v19 = (_QWORD *)(*v6 + 8 * v6[1]++);
          if ( v19 )
            *v19 = v18;
        }
        if ( v11 < 0 )
          CoTaskMemFree(v18);
      }
      ++v13;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 40,
              (__int64)v23,
              0xFFFFFFFFFFFFFFFFuLL,
              v12);
      if ( v11 >= 0 )
      {
        *((_DWORD *)this + 16) = v9;
        *((_DWORD *)this + 17) = a4;
      }
    }
  }
  return (unsigned int)v11;
}
