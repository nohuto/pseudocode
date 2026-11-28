/*
 * XREFs of _lambda_f23f7d3f8296e785eeb26230d7231913_::operator() @ 0x1802B3D34
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_23d93e1c206dfac3d7628dca0fdde86c_@@@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_23d93e1c206dfac3d7628dca0fdde86c_@@AEBIAEAI@Z @ 0x1802B39F4 (--$s_EnumAdaptor@V_lambda_23d93e1c206dfac3d7628dca0fdde86c_@@@-$CSimpleHashTable@IIV-$CDefaultHa.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$_Add@AEBUTILE_SUBSCRIPTION_REQUEST@@@?$CTSimpleArray@UTILE_SUBSCRIPTION_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_SUBSCRIPTION_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_SUBSCRIPTION_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_SUBSCRIPTION_REQUEST@@@@@@QEAAJAEBUTILE_SUBSCRIPTION_REQUEST@@PEA_K@Z @ 0x1802B38E0 (--$_Add@AEBUTILE_SUBSCRIPTION_REQUEST@@@-$CTSimpleArray@UTILE_SUBSCRIPTION_REQUEST@@$0PPPPPPPO@V.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z @ 0x1802B6558 (-_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z.c)
 */

bool __fastcall lambda_f23f7d3f8296e785eeb26230d7231913_::operator()(__int64 a1, unsigned int a2, int a3)
{
  __int64 v6; // rax
  void *v7; // r8
  _QWORD *v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  unsigned int *v11; // r8
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  struct IItem *v14; // [rsp+30h] [rbp-18h] BYREF
  int v15; // [rsp+38h] [rbp-10h]
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = a2;
  memset_0(&v13, 0, 0x20uLL);
  v6 = *(_QWORD *)(a1 + 8);
  v15 = a3;
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(v6 + 96) + 32LL))(
                      *(_QWORD *)(v6 + 96),
                      a2,
                      &v13);
  if ( **(int **)a1 >= 0 )
    **(_DWORD **)a1 = CTileModel::_GetTileItem(*(CTileModel **)(a1 + 8), a2, (struct IShellItem **)&v13 + 1, &v14);
  if ( **(int **)a1 >= 0 )
    **(_DWORD **)a1 = CTSimpleArray<TILE_SUBSCRIPTION_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_SUBSCRIPTION_REQUEST>>::_Add<TILE_SUBSCRIPTION_REQUEST const &>(
                        *(_QWORD *)(a1 + 16),
                        &v13,
                        v7);
  if ( **(int **)a1 >= 0 )
    **(_DWORD **)a1 = CSet<unsigned int>::Add(*(_QWORD *)(a1 + 8) + 144LL, &v16);
  if ( **(int **)a1 >= 0 )
  {
    v8 = *(_QWORD **)(a1 + 24);
    v9 = 0;
    v10 = v8[1];
    if ( v10 != v8[3]
      || (v9 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                 *(_QWORD *)(a1 + 24),
                 v10 + 1,
                 v7),
          v9 >= 0) )
    {
      v11 = (unsigned int *)(*v8 + 4 * v8[1]++);
      if ( v11 )
        *v11 = a2;
    }
    **(_DWORD **)a1 = v9;
  }
  return **(_DWORD **)a1 >= 0;
}
