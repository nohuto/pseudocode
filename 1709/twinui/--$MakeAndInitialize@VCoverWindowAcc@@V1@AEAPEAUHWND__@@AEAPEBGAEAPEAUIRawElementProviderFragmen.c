/*
 * XREFs of ??$MakeAndInitialize@VCoverWindowAcc@@V1@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragment@@@Details@WRL@Microsoft@@YAJPEAPEAVCoverWindowAcc@@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragment@@@Z @ 0x180438EBC
 * Callers:
 *     ?CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@PEAPEAX@Z @ 0x180439080 (-CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CoverWindowAcc@@QEAA@XZ @ 0x180438F60 (--0CoverWindowAcc@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CoverWindowAcc@@QEAAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@@Z @ 0x180439618 (-RuntimeClassInitialize@CoverWindowAcc@@QEAAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CoverWindowAcc,CoverWindowAcc,HWND__ * &,unsigned short const * &,IRawElementProviderFragment * &>(
        CoverWindowAcc **result,
        HWND__ **<args_0>,
        const wchar_t **<args_1>,
        IRawElementProviderFragment **<args_2>)
{
  CoverWindowAcc *v8; // rax
  int v9; // edi
  IRawElementProviderFragment *v10; // r9
  const wchar_t *v11; // r8
  CoverWindowAcc *v12; // rax
  CoverWindowAcc *v13; // rbx
  HWND__ *v14; // rdx
  Microsoft::WRL::ComPtr<CoverWindowAcc> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (CoverWindowAcc *)operator new(0x78uLL, &std::nothrow);
  if ( v8 )
  {
    CoverWindowAcc::CoverWindowAcc(v8);
    v10 = *<args_2>;
    v11 = *<args_1>;
    v13 = v12;
    v14 = *<args_0>;
    object.ptr_ = v12;
    v9 = CoverWindowAcc::RuntimeClassInitialize(v12, v14, v11, v10);
    if ( v9 >= 0 )
    {
      if ( v13 )
        v13->AddRef(v13);
      *result = v13;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
