/*
 * XREFs of ?DoesCurrentMonitorHaveSingleTarget@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800CF728
 * Callers:
 *     _lambda_4260b484b873b06e9fe6cc6d20819fef_::operator() @ 0x1800CE720 (_lambda_4260b484b873b06e9fe6cc6d20819fef_--operator().c)
 *     _lambda_8e1819e3af7f67a125f3195a55cb4199_::operator() @ 0x1800CEAC0 (_lambda_8e1819e3af7f67a125f3195a55cb4199_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::DataModel::DisplayColorProfileBase::DoesCurrentMonitorHaveSingleTarget(
        SystemSettings::DataModel::DisplayColorProfileBase *this)
{
  __int64 v2; // rbx
  unsigned int v3; // eax

  v2 = **((_QWORD **)this + 29);
  v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::DisplayColorProfileBase *))(*(_QWORD *)this + 264LL))(this);
  return (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(v2 + 88))(*((_QWORD *)this + 29), v3) == 1;
}
