/*
 * XREFs of ?GetScheduler@CMenuBandState@@QEAAPEAUIShellTaskScheduler@@XZ @ 0x180543F04
 * Callers:
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x180556500 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

struct IShellTaskScheduler *__fastcall CMenuBandState::GetScheduler(CMenuBandState *this)
{
  _QWORD *v1; // rsi

  v1 = (_QWORD *)((char *)this + 24);
  if ( *((_QWORD *)this + 3)
    || SHCoCreateInstance(
         0LL,
         &CLSID_ShellTaskScheduler,
         0LL,
         &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
         (void **)this + 3) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 8LL))(*v1);
  }
  return (struct IShellTaskScheduler *)*v1;
}
