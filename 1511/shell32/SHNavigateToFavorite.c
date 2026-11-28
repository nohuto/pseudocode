/*
 * XREFs of SHNavigateToFavorite @ 0x180510EBC
 * Callers:
 *     ?v_OnOpen@CSFToolbar@@MEAAJHH@Z @ 0x18054B2C0 (-v_OnOpen@CSFToolbar@@MEAAJHH@Z.c)
 *     ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x18054C800 (-CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetNavigateTarget @ 0x180510D34 (SHGetNavigateTarget.c)
 */

__int64 __fastcall SHNavigateToFavorite(IUnknown *a1, const ITEMIDLIST *a2, IUnknown *a3, __int64 a4)
{
  int v5; // ebp
  HRESULT v6; // esi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-10h] BYREF

  v5 = a4;
  if ( (int)SHGetNavigateTarget(a1, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv, a4) < 0 )
    return 1;
  v6 = IUnknown_QueryService(
         a3,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, v5 | 1u);
    if ( v6 >= 0 )
      v6 = 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  CoTaskMemFree(pv);
  if ( v6 < 0 )
    return 1;
  return (unsigned int)v6;
}
