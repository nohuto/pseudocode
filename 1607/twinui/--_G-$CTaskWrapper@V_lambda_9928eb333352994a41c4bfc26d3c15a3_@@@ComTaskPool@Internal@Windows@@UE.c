/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_9928eb333352994a41c4bfc26d3c15a3_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180175510
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CRefCountedObject@UAPP_NOTIFICATION_DATA@@@@UEAAKXZ @ 0x180175590 (-Release@-$CRefCountedObject@UAPP_NOTIFICATION_DATA@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9928eb333352994a41c4bfc26d3c15a3_>::`scalar deleting destructor'(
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
    if ( (char *)v5 == (char *)CRefCountedObject<APP_NOTIFICATION_DATA>::Release )
      CRefCountedObject<APP_NOTIFICATION_DATA>::Release();
    else
      v5();
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
