/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800EB98C
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800EAF80 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x1800EBA10 (-_ReloadImageServices@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  __int64 v1; // rsi
  __int64 v3; // rsi

  v1 = *((_QWORD *)this + 43);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 152LL))(
      *((_QWORD *)this + 43),
      *((unsigned int *)this + 88));
    *((_DWORD *)this + 88) = 0;
    v3 = *((_QWORD *)this + 43);
    *((_QWORD *)this + 43) = 0LL;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
