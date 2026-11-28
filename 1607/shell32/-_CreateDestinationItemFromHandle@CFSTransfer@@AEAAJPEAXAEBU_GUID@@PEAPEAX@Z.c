/*
 * XREFs of ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18017BC3C
 * Callers:
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18017B720 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x180459B58 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAG.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromRelativeName @ 0x180194A30 (SHCreateItemFromRelativeName.c)
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z @ 0x1801960CC (-_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSTransfer::_CreateDestinationItemFromHandle(
        CFSTransfer *this,
        void *a2,
        const struct _GUID *a3,
        void **a4)
{
  const WCHAR *v4; // rsi
  HRESULT v7; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+44h] [rbp-Ch]

  pbc = 0LL;
  v4 = (const WCHAR *)((char *)this + 296);
  v7 = _CreateFileSystemBindCtxFromOpenHandle(a2, (const unsigned __int16 *)this + 148, &pbc);
  if ( v7 >= 0 )
  {
    v10 = 16;
    v11 = 0LL;
    v12 = 0;
    if ( ((int (__fastcall *)(IBindCtx *, int *))pbc->lpVtbl->GetBindOptions)(pbc, &v10) >= 0 )
    {
      LODWORD(v11) = 2;
      ((void (__fastcall *)(IBindCtx *, int *))pbc->lpVtbl->SetBindOptions)(pbc, &v10);
    }
    v7 = SHCreateItemFromRelativeName(
           *((IShellItem **)this + 32),
           v4,
           pbc,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a4);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pbc);
  return (unsigned int)v7;
}
