/*
 * XREFs of ?s_AutoRotationRegistryChangeCB@DisplayRotationLockBase@DataModel@SystemSettings@@CAXPEAX@Z @ 0x1800D4420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::DisplayRotationLockBase::s_AutoRotationRegistryChangeCB(_QWORD *a1)
{
  if ( a1 )
  {
    if ( a1[25] )
      (*(void (__fastcall **)(_QWORD *))(*a1 + 264LL))(a1);
  }
}
