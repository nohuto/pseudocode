/*
 * XREFs of ?GetViewTargetCount@CDisplayDataSingleton@@UEAAHH@Z @ 0x1800BEB90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BEAB0 (-GetViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetViewTargetCount(CDisplayDataSingleton *this, int a2)
{
  if ( a2 >= (int)CDisplayDataSingleton::GetViewCount(this) )
    return 0LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 31) + 224LL))(
             *((_QWORD *)this + 31),
             (unsigned int)a2);
}
