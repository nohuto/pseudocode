/*
 * XREFs of ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140003034
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x14000B7A0 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14000F780 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x140011EE0 (--_ECSession@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CleanupData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CMachine *v2; // rcx
  void *(__fastcall *v3)(CMachine *__hidden, unsigned int); // rax
  CSession *v4; // rcx
  void *(__fastcall *v5)(CSession *__hidden, unsigned int); // rax
  CGlobalStore *v6; // rcx
  void *(__fastcall *v7)(CGlobalStore *__hidden, unsigned int); // rax

  v2 = (CMachine *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    v3 = **(void *(__fastcall ***)(CMachine *__hidden, unsigned int))v2;
    if ( v3 == CMachine::`vector deleting destructor' )
      CMachine::`vector deleting destructor'(v2, 1u);
    else
      v3(v2, 1u);
  }
  *((_QWORD *)a1 + 1) = 0LL;
  v4 = (CSession *)*((_QWORD *)a1 + 2);
  if ( v4 )
  {
    v5 = **(void *(__fastcall ***)(CSession *__hidden, unsigned int))v4;
    if ( v5 == CSession::`vector deleting destructor' )
      CSession::`vector deleting destructor'(v4, 1u);
    else
      v5(v4, 1u);
  }
  *((_QWORD *)a1 + 2) = 0LL;
  v6 = *(CGlobalStore **)a1;
  if ( *(_QWORD *)a1 )
  {
    v7 = **(void *(__fastcall ***)(CGlobalStore *__hidden, unsigned int))v6;
    if ( v7 == CGlobalStore::`vector deleting destructor' )
      CGlobalStore::`vector deleting destructor'(v6, 1u);
    else
      v7(v6, 1u);
  }
  *(_QWORD *)a1 = 0LL;
}
