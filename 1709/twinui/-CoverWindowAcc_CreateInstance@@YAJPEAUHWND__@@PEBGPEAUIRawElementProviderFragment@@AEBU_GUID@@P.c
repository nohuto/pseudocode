/*
 * XREFs of ?CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@PEAPEAX@Z @ 0x180439080
 * Callers:
 *     ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180054B20 (-v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?RuntimeClassInitialize@CoverWindowAcc@@QEAAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@@Z @ 0x180439618 (-RuntimeClassInitialize@CoverWindowAcc@@QEAAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCoverWindowAcc@@V1@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragment@@@Details@WRL@Microsoft@@YAJPEAPEAVCoverWindowAcc@@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragment@@@Z @ 0x180438EBC (--$MakeAndInitialize@VCoverWindowAcc@@V1@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragmen.c)
 */

__int64 __fastcall CoverWindowAcc_CreateInstance(
        HWND__ *hwnd,
        wchar_t *id,
        IRawElementProviderFragment *parent,
        const _GUID *ppv,
        void **hwnd_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  HWND__ *v11; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *v12; // [rsp+48h] [rbp+10h] BYREF
  IRawElementProviderFragment *v13; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<CoverWindowAcc> coverWindowAcc; // [rsp+58h] [rbp+20h] BYREF

  v13 = parent;
  v12 = id;
  v11 = hwnd;
  v5 = hwnd_0;
  coverWindowAcc.ptr_ = 0LL;
  *hwnd_0 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&coverWindowAcc);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CoverWindowAcc,CoverWindowAcc,HWND__ * &,unsigned short const * &,IRawElementProviderFragment * &>(
         &coverWindowAcc.ptr_,
         &v11,
         (const wchar_t **)&v12,
         &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = coverWindowAcc.ptr_->QueryInterface(coverWindowAcc.ptr_, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, v5);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x158u, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x157u,
      "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&coverWindowAcc);
  return v7;
}
