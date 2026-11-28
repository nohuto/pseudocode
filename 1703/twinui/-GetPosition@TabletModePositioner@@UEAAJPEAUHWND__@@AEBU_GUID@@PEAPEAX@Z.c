/*
 * XREFs of ?GetPosition@TabletModePositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804583B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationViewArrangePosition@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewArrangePosition@@AEAPEAUHWND__@@@Z @ 0x1804171C8 (--$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationViewArrangePos.c)
 */

__int64 __fastcall TabletModePositioner::GetPosition(
        TabletModePositioner *this,
        HWND__ *hwndView,
        const _GUID *riid,
        void **ppv)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  HWND__ *arg1; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> position; // [rsp+48h] [rbp+20h] BYREF

  arg1 = hwndView;
  *ppv = 0LL;
  position.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePositionSnapshot,IApplicationViewArrangePosition,HWND__ * &>(
         (Microsoft::WRL::FtmBase **)&position,
         &arg1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = position.ptr_->QueryInterface(position.ptr_, riid, ppv);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 466;
  }
  else
  {
    v8 = 465;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    v6);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
  return v7;
}
