/*
 * XREFs of ?GetCurrentMonitorIndex@DisplayColorProfileQuickAction@DataModel@SystemSettings@@EEAAHXZ @ 0x1800CFA00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayColorProfileQuickAction::GetCurrentMonitorIndex(
        SystemSettings::DataModel::DisplayColorProfileQuickAction *this)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 264LL))(*((_QWORD *)this + 29));
  if ( (_DWORD)result == -1 )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 272LL))(*((_QWORD *)this + 29));
  return result;
}
