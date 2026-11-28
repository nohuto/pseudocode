/*
 * XREFs of ?_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804064C4
 * Callers:
 *     ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x1804063E4 (-_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z.c)
 *     ?_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x180408F28 (-_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800D5950 (SHGetItemFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetViewItem(IUnknown **this, const struct _GUID *a2, void **a3)
{
  HRESULT v4; // esi
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = IUnknown_QueryService(this[26], &IID_IFrameManager, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &punk);
    if ( v4 >= 0 )
    {
      v4 = SHGetItemFromObject(punk, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, a3);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
