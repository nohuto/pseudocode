/*
 * XREFs of ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x18048DBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHBindWithFolder2Shim @ 0x1800D86A4 (SHBindWithFolder2Shim.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DSA_Sort @ 0x1800E0A80 (DSA_Sort.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     CreateItemKeyArray @ 0x18050C5D0 (CreateItemKeyArray.c)
 */

__int64 __fastcall CSortTask::InternalResumeRT(IUnknown **this)
{
  int v2; // r14d
  struct _DSA *v3; // rcx
  LPARAM v5; // [rsp+40h] [rbp-9h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-1h] BYREF
  __int64 v7; // [rsp+50h] [rbp+7h] BYREF
  LPARAM lParam; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v9[4]; // [rsp+60h] [rbp+17h] BYREF

  v5 = 0LL;
  v2 = SHGetIDListFromObject(this[10], &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHBindWithFolder2Shim(0LL, ppidl, 0LL, &v5);
    CoTaskMemFree(ppidl);
  }
  ((void (__fastcall *)(IUnknown *, _QWORD))this[9]->lpVtbl[1].QueryInterface)(this[9], (unsigned int)v2);
  if ( v2 >= 0 )
  {
    memset_0(v9, 0, sizeof(v9));
    v3 = (struct _DSA *)this[11];
    lParam = v5;
    v9[0] = this[10];
    v9[1] = v9[0];
    v9[2] = this[12];
    v9[3] = this + 2;
    if ( v3 )
      g_pfn_DSA_Sort(v3, (PFNDACOMPARE)DVCompareColumns, (LPARAM)&lParam);
  }
  if ( (int)CreateItemKeyArray(this + 11, 1LL, &v7) >= 0 )
  {
    ((void (__fastcall *)(IUnknown *, LPARAM, __int64, _QWORD, _QWORD, _QWORD, _DWORD, const GUID *))this[9]->lpVtbl[1].AddRef)(
      this[9],
      v5,
      v7,
      0LL,
      0LL,
      0LL,
      0,
      &FOLDERTYPEID_Generic);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SafeRelease<IUpdatableItemSet>(&v5);
  ((void (__fastcall *)(IUnknown *, _QWORD))this[9]->lpVtbl[1].Release)(this[9], 0LL);
  return 0LL;
}
