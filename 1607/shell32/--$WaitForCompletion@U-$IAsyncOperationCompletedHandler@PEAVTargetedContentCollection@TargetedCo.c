/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@U?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@23@@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18057A9A4
 * Callers:
 *     ??$BlockOnCompletionAndGetResults@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@UITargetedContentCollection@23@@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UITargetedContentCollection@TargetedContent@ContentManagement@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18057A498 (--$BlockOnCompletionAndGetResults@PEAVTargetedContentCollection@TargetedContent@ContentManagemen.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@U?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@23@@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@U?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@23@@@YAJ012@Z@@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@U?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@23@@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x18057A5EC (--$MakeAndInitialize@VFTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationCo_ea_18057A5EC.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<ContentManagement::TargetedContent::TargetedContentCollection *>,Windows::Foundation::IAsyncOperation<ContentManagement::TargetedContent::TargetedContentCollection *>>(
        __int64 a1)
{
  unsigned int v2; // ebx
  char v3; // bl
  void *v4; // rcx
  HRESULT v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  int v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  DWORD dwindex; // [rsp+50h] [rbp-20h] BYREF
  HANDLE pHandles[2]; // [rsp+58h] [rbp-18h] BYREF

  v9 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v10 = ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVTargetedContentCollection_TargetedContent_ContentManagement___Foundation_Windows__U__IAsyncOperation_PEAVTargetedContentCollection_TargetedContent_ContentManagement___23___YAJPEAU__IAsyncOperation_PEAVTargetedContentCollection_TargetedContent_ContentManagement___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVTargetedContentCollection_TargetedContent_ContentManagement___Foundation_Windows__U__IAsyncOperation_PEAVTargetedContentCollection_TargetedContent_ContentManagement___23___YAJ012_Z__Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVTargetedContentCollection_TargetedContent_ContentManagement___Foundation_Windows__U__IAsyncOperation_PEAVTargetedContentCollection_TargetedContent_ContentManagement___23___YAJPEAU__IAsyncOperation_PEAVTargetedContentCollection_TargetedContent_ContentManagement___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(&v12);
  v2 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v12);
    v2 = v10;
    if ( v10 >= 0 )
    {
      v3 = 0;
      v4 = *(void **)(v12 + 48);
      pHandles[1] = 0LL;
      pHandles[0] = v4;
      v5 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, &dwindex);
      v10 = v5;
      if ( v5 >= 0 && dwindex )
      {
        v5 = -2147023673;
        v3 = 1;
        v10 = -2147023673;
      }
      v6 = 0LL;
      v11 = 0LL;
      if ( v3 )
      {
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
        v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v11);
        v6 = v11;
        if ( v7 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 72LL))(v11);
          v6 = v11;
        }
        v5 = v10;
      }
      if ( v5 < 0 || *(_DWORD *)(v12 + 40) == 1 )
        goto LABEL_18;
      if ( !v6 )
      {
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v11) < 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
          v2 = v10;
          goto LABEL_19;
        }
        v6 = v11;
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 64LL))(v6, &v10);
      goto LABEL_18;
    }
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return v2;
}
