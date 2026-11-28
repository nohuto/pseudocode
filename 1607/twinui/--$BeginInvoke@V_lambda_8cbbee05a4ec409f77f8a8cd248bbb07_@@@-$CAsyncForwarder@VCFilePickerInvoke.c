/*
 * XREFs of ??$BeginInvoke@V_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x18048ACD8
 * Callers:
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x18048CBB8 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _lambda_8cbbee05a4ec409f77f8a8cd248bbb07_::operator() @ 0x18048CDE4 (_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_--operator().c)
 */

__int64 __fastcall CAsyncForwarder<CFilePickerInvoker>::BeginInvoke<_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int v6; // ebx
  __int64 *v7; // rdi
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v9, (RTL_SRWLOCK *)(a1 + 32));
  if ( *(_BYTE *)(a1 + 48) )
  {
    v6 = -2147023673;
  }
  else
  {
    v7 = (__int64 *)(a1 + 40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    v6 = lambda_8cbbee05a4ec409f77f8a8cd248bbb07_::operator()(a2, v7);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
      v6 = 0;
      *a3 = *v7;
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
  return (unsigned int)v6;
}
