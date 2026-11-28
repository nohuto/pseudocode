/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_d190757c23000f52f2ae5d43357c90b2_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180090390
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CRefCountedObject@USERVICE_AVAILABILITY_CHANGED_DATA@@@@UEAAKXZ @ 0x18017C530 (-Release@-$CRefCountedObject@USERVICE_AVAILABILITY_CHANGED_DATA@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d190757c23000f52f2ae5d43357c90b2_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  __int64 v4; // rcx
  void (*v5)(void); // rax

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)CRefCountedObject<SERVICE_AVAILABILITY_CHANGED_DATA>::Release )
      CRefCountedObject<SERVICE_AVAILABILITY_CHANGED_DATA>::Release(v4);
    else
      v5();
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
