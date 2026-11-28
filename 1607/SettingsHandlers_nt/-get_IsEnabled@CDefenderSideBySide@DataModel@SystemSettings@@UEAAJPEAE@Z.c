/*
 * XREFs of ?get_IsEnabled@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1802325D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderSideBySide::get_IsEnabled(
        SystemSettings::DataModel::CDefenderSideBySide *this,
        bool *a2)
{
  __int64 v2; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v5 = 0;
  (*(void (__fastcall **)(SystemSettings::DataModel::CDefenderSideBySide *, char *))(v2 + 64))(this, &v5);
  *a2 = v5 == 0;
  return 0LL;
}
