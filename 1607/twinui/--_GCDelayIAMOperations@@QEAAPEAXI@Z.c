/*
 * XREFs of ??_GCDelayIAMOperations@@QEAAPEAXI@Z @ 0x18028DC20
 * Callers:
 *     ?v_ShutdownServices@CApplicationManager@@MEAAJPEAUIProfferService@@@Z @ 0x180293450 (-v_ShutdownServices@CApplicationManager@@MEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
CDelayIAMOperations *__fastcall CDelayIAMOperations::`scalar deleting destructor'(CDelayIAMOperations *this)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 i; // rbx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  v2 = *((_QWORD *)this + 4);
  for ( i = 0LL; i < v2; ++i )
  {
    v4 = *(void (__fastcall ****)(_QWORD, __int64))(*((_QWORD *)this + 3) + 8 * i);
    if ( v4 )
      (**v4)(v4, 1LL);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 24);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 24);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((__int64 *)this + 1);
  operator delete(this);
  return this;
}
