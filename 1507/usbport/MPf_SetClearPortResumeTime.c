/*
 * XREFs of MPf_SetClearPortResumeTime @ 0x1C0030384
 * Callers:
 *     USBPORTBUSIF_SetClearRootPortResumeTime @ 0x1C00341A0 (USBPORTBUSIF_SetClearRootPortResumeTime.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_SetClearPortResumeTime(_QWORD *a1, unsigned __int16 a2, char a3, char a4)
{
  __int64 v4; // rax
  KSPIN_LOCK *v9; // rdi
  KIRQL v10; // al
  __int64 v11; // r9
  KIRQL v12; // bl
  __int64 v13; // r8

  v4 = a1[137];
  if ( *(_DWORD *)(v4 + 32) >= 0x136u )
  {
    if ( *(_QWORD *)(v4 + 1056) )
    {
      v9 = a1 + 587;
      v10 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
      LOBYTE(v11) = a4;
      v12 = v10;
      LOBYTE(v13) = a3;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(a1[137] + 1056LL))(a1[136], a2, v13, v11);
      KeReleaseSpinLock(v9, v12);
    }
  }
}
