/*
 * XREFs of ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x180404254
 * Callers:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800097F0 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x18001D980 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804043C0 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C7688 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180240FD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall GetShellItemArray(
        struct IFolderView *a1,
        struct IShellItemArray **a2,
        unsigned int *a3,
        unsigned int *a4)
{
  struct IFolderViewVtbl *lpVtbl; // rax
  int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // ecx
  struct IShellItemArray *v12; // rax
  unsigned int v14; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *v15; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+30h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  lpVtbl = a1->lpVtbl;
  v9 = 0;
  v15 = 0LL;
  v14 = 0;
  if ( ((int (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))lpVtbl->Items)(
         a1,
         1LL,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v15) >= 0
    && (int)IShellItemArray_GetEstimatedCount(v15, &v14) >= 0
    && (v10 = v14) != 0 )
  {
    v11 = v14;
  }
  else
  {
    Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::WeakRef *)&v15);
    v9 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))a1->lpVtbl->ItemCount)(a1, 2LL, &v16);
    if ( v9 < 0 )
      goto LABEL_18;
    v11 = v16;
    if ( v16 < 0 )
    {
      v9 = -2147024362;
      goto LABEL_18;
    }
    v10 = v14;
    v9 = 0;
  }
  if ( a3 )
    *a3 = v11;
  if ( a4 )
    *a4 = v10;
  v12 = v15;
  v15 = 0LL;
  *a2 = v12;
LABEL_18:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
  return (unsigned int)v9;
}
