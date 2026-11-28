/*
 * XREFs of ?_CopyPrefetchImageUrls@CImpressionData@@AEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z @ 0x180329A80
 * Callers:
 *     ?SetDeferredPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z @ 0x180329590 (-SetDeferredPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z.c)
 *     ?SetPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z @ 0x1803298D8 (-SetPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CImpressionData::_CopyPrefetchImageUrls(
        CImpressionData *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2,
        const unsigned __int16 *const *a3,
        unsigned __int64 a4)
{
  int v4; // ebx
  unsigned __int64 v6; // rsi
  const unsigned __int16 *v9; // rdx
  void *v10; // r8
  __int64 v11; // rdx
  _QWORD *v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]
  __int64 v16; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v6 = 0LL;
  do
  {
    if ( v6 >= a4 )
      break;
    v9 = a3[v6];
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v14,
           (__int64)v9,
           0xFFFFFFFFFFFFFFFFuLL,
           a4);
    if ( v4 >= 0 )
    {
      v11 = *((_QWORD *)a2 + 1);
      v4 = 0;
      if ( v11 != *((_QWORD *)a2 + 3)
        || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   (__int64)a2,
                   v11 + 1,
                   v10),
            v4 >= 0) )
      {
        v12 = (_QWORD *)(*(_QWORD *)a2 + 8 * (*((_QWORD *)a2 + 1))++);
        if ( v12 )
          *v12 = v14;
      }
      if ( v4 >= 0 )
      {
        v14 = 0LL;
        v16 = 0LL;
        v15 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    ++v6;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
