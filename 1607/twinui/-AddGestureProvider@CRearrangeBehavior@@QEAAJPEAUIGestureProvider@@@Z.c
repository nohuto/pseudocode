/*
 * XREFs of ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x1803E7D18
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1803F754C (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CRearrangeBehavior::AddGestureProvider(
        CRearrangeBehavior *this,
        struct IGestureProvider *a2,
        void *a3)
{
  unsigned int v3; // edi
  _QWORD *v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // edx
  _QWORD *v9; // r8

  v3 = 0;
  v4 = (_QWORD *)((char *)this + 72);
  v6 = 0LL;
  if ( *((_QWORD *)this + 10) )
  {
    while ( *(struct IGestureProvider **)(*v4 + 8 * v6) != a2 )
    {
      if ( (unsigned __int64)++v6 >= *((_QWORD *)this + 10) )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v7 = *((_QWORD *)this + 10);
    v8 = 0;
    if ( v7 != *((_QWORD *)this + 12)
      || (v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 (__int64)v4,
                 v7 + 1,
                 a3),
          v8 >= 0) )
    {
      v9 = (_QWORD *)(*v4 + 8 * v4[1]++);
      if ( v9 )
        *v9 = a2;
    }
    return (unsigned int)v8;
  }
  return v3;
}
