/*
 * XREFs of ??$As@UIApplicationViewBase@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewBase@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005D6D4
 * Callers:
 *     _lambda_4ec0d0aedae2454e9a5895c6518b92e7_::operator() @ 0x180060910 (_lambda_4ec0d0aedae2454e9a5895c6518b92e7_--operator().c)
 *     _lambda_a6f0781d5a0c949f3d6e70d6333b43cc_::operator() @ 0x1802BC094 (_lambda_a6f0781d5a0c949f3d6e70d6333b43cc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall Microsoft::WRL::ComPtr<IApplicationView>::As<IApplicationViewBase>(
        CWin32ApplicationView **a1,
        __int64 *a2)
{
  CWin32ApplicationView *v4; // rcx
  int (*v5)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v4 = *a1;
  v5 = **(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))*a1;
  if ( v5 == CWin32ApplicationView::QueryInterface )
    return CWin32ApplicationView::QueryInterface(v4, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02, (void **)a2);
  else
    return ((__int64 (__fastcall *)(CWin32ApplicationView *, GUID *, __int64 *))v5)(
             v4,
             &GUID_979cde28_2164_437c_b963_55e5d4ac1d02,
             a2);
}
