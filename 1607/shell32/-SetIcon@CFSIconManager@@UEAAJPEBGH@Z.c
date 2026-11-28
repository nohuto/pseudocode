/*
 * XREFs of ?SetIcon@CFSIconManager@@UEAAJPEBGH@Z @ 0x18043D7D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconManager::SetIcon(CFSIconManager *this, const unsigned __int16 *a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(CFSIconManager *, const unsigned __int16 *, __int64, __int64))(*(_QWORD *)this + 56LL))(
           this,
           a2,
           a3,
           1LL);
}
