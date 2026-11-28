/*
 * XREFs of ?OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180411610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x1800B7A58 (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::OnGetItemCustomState(CProperTreeHost *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( IShellItem_IsPinnedToQuickAccess(a2) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
    v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
           *((_QWORD *)this + 6),
           &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181,
           &v8);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1510LL;
LABEL_6:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v6,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v4);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      return v5;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, _QWORD))(*(_QWORD *)v8 + 56LL))(
           v8,
           a2,
           *((unsigned int *)this + 53));
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1511LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  }
  return 0LL;
}
