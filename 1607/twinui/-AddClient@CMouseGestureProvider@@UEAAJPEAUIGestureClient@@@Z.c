/*
 * XREFs of ?AddClient@CMouseGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x1803FAA60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CMouseGestureProvider::AddClient(CMouseGestureProvider *this, struct IGestureClient *a2, void *a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rdx
  __int64 result; // rax
  _QWORD *v7; // r8

  v3 = (_QWORD *)((char *)this + 48);
  v5 = *((_QWORD *)this + 7);
  result = 0LL;
  if ( v5 != *((_QWORD *)this + 9)
    || (result = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   (__int64)this + 48,
                   v5 + 1,
                   a3),
        (int)result >= 0) )
  {
    v7 = (_QWORD *)(*v3 + 8 * v3[1]++);
    if ( v7 )
      *v7 = a2;
  }
  return result;
}
