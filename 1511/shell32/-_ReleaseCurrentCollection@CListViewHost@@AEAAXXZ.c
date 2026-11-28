/*
 * XREFs of ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x1800EAEF8
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800E99E0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800EAF80 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CListViewHost::_ReleaseCurrentCollection(CListViewHost *this)
{
  __int64 *v1; // r14
  __int64 v3; // rsi

  v1 = (__int64 *)((char *)this + 328);
  v3 = *((_QWORD *)this + 41);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 120LL))(
      *((_QWORD *)this + 41),
      *((unsigned int *)this + 84));
    *((_DWORD *)this + 84) = 0;
    SafeRelease<IUpdatableItemSet>(v1);
  }
  SafeRelease<IShellFolder3>((__int64 *)this + 55);
}
