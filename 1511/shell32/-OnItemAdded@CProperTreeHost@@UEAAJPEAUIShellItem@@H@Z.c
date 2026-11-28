/*
 * XREFs of ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x1800A09A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x1800A113C (-_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800A11AC (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1800A16DC (-_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x1800B7A58 (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::OnItemAdded(CProperTreeHost *this, struct IShellItem *a2, int a3)
{
  int v3; // r14d
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( !a3 )
  {
    if ( !CProperTreeHost::_ShouldPersistExpandedState(this, a2)
      || !CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)((char *)this - 328), a2)
      || (v3 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 10) + 88LL))(
                 *((_QWORD *)this + 10),
                 a2,
                 2LL,
                 2LL),
          v3 >= 0) )
    {
      if ( IShellItem_IsPinnedToQuickAccess(a2) )
      {
        v7 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 10))(
               *((_QWORD *)this + 10),
               &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181,
               &v7) >= 0 )
          (*(void (__fastcall **)(__int64, struct IShellItem *, _QWORD))(*(_QWORD *)v7 + 56LL))(
            v7,
            a2,
            *((unsigned int *)this + 61));
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
      }
    }
    CProperTreeHost::_OptionallyExpandParent((CProperTreeHost *)((char *)this - 328), a2);
  }
  return (unsigned int)v3;
}
