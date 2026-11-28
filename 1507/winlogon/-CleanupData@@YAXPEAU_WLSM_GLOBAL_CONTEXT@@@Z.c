/*
 * XREFs of ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E244
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14000E310 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x14000E510 (--_ECSession@@UEAAPEAXI@Z.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x14000E860 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 */

void __fastcall CleanupData(void *(__fastcall ****a1)(CGlobalStore *__hidden this, unsigned int))
{
  void *(__fastcall ***v1)(CMachine *__hidden, unsigned int); // rdi
  void *(__fastcall *v3)(CMachine *__hidden, unsigned int); // rsi
  void *(__fastcall ***v4)(CSession *__hidden, unsigned int); // rdi
  void *(__fastcall *v5)(CSession *__hidden, unsigned int); // rsi
  void *(__fastcall *v6)(CGlobalStore *__hidden, unsigned int); // rsi

  v1 = a1[1];
  if ( v1 )
  {
    v3 = **v1;
    if ( v3 == CMachine::`vector deleting destructor' )
      CMachine::`vector deleting destructor'((CMachine *)a1[1], 1u);
    else
      v3((CMachine *)a1[1], 1u);
  }
  a1[1] = 0LL;
  v4 = a1[2];
  if ( v4 )
  {
    v5 = **v4;
    if ( v5 == CSession::`vector deleting destructor' )
      CSession::`vector deleting destructor'((CSession *)a1[2], 1u);
    else
      v5((CSession *)a1[2], 1u);
  }
  a1[2] = 0LL;
  if ( *a1 )
  {
    v6 = ***a1;
    if ( v6 == CGlobalStore::`vector deleting destructor' )
      CGlobalStore::`vector deleting destructor'((CGlobalStore *)*a1, 1u);
    else
      v6((CGlobalStore *)*a1, 1u);
  }
  *a1 = 0LL;
}
