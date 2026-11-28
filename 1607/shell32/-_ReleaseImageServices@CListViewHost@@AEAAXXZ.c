/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800BD540
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800BC9C0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x1800BD5A8 (-_ReloadImageServices@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 43);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 152LL))(v2, *((unsigned int *)this + 88));
    *((_DWORD *)this + 88) = 0;
    v3 = *((_QWORD *)this + 43);
    *((_QWORD *)this + 43) = 0LL;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
