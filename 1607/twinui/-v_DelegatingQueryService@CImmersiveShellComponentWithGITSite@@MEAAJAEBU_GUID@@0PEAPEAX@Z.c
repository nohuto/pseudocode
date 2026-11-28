/*
 * XREFs of ?v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180070C90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073DC0 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellComponentWithGITSite::v_DelegatingQueryService(
        CImmersiveShellComponentWithGITSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  CWRLObjectWithGITSite *v4; // rcx
  int (*v8)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // rax
  HRESULT Service; // eax
  IUnknown *v10; // rcx
  unsigned __int32 v11; // ebx
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  punk = 0LL;
  v4 = (CImmersiveShellComponentWithGITSite *)((char *)this - 32);
  v8 = *(int (**)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))(*(_QWORD *)v4 + 32LL);
  if ( v8 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
  else
    ((void (__fastcall *)(CWRLObjectWithGITSite *, GUID *, IUnknown **))v8)(
      v4,
      &GUID_00000000_0000_0000_c000_000000000046,
      &punk);
  Service = IUnknown_QueryService(punk, a2, a3, a4);
  v10 = punk;
  v11 = Service;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v10->Release)(v10);
  }
  return v11;
}
