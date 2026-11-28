/*
 * XREFs of ?v_GetResults@CFilePickerController@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BB6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_GetResults(CFilePickerController *this, const _GUID *riid, void **ppv)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  PICKER_TYPE myType; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> itemResultsArray; // [rsp+60h] [rbp+18h] BYREF

  *ppv = 0LL;
  v6 = ((__int64 (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>,1,1> *, PICKER_TYPE *))this->OnStateChange)(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>,1,1>,
         &myType);
  v7 = v6;
  if ( v6 >= 0 )
  {
    itemResultsArray.ptr_ = 0LL;
    if ( myType >= PICKER_TYPE_OPEN )
    {
      if ( myType <= PICKER_TYPE_SAVE )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemResultsArray);
        v8 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IBackgroundActivator> *, Microsoft::WRL::ComPtr<IShellItemArray> *))this[-1].m_backgroundActivator.ptr_[29].__vftable)(
               &this[-1].m_backgroundActivator,
               &itemResultsArray);
        v7 = v8;
        if ( v8 < 0 )
        {
          v9 = 169;
          goto LABEL_14;
        }
        v8 = itemResultsArray.ptr_->QueryInterface(itemResultsArray.ptr_, riid, ppv);
        v7 = v8;
        if ( v8 < 0 )
        {
          v9 = 170;
          goto LABEL_14;
        }
      }
      else if ( myType == PICKER_TYPE_FILE_UPDATE )
      {
        if ( !this->_pickerStatePersistence._spszAppId._psz )
        {
          v7 = -2147024875;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xB1u,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            -2147024875);
LABEL_16:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemResultsArray);
          return v7;
        }
        v8 = (**(__int64 (__fastcall ***)(wchar_t *, const _GUID *, void **))this->_pickerStatePersistence._spszAppId._psz)(
               this->_pickerStatePersistence._spszAppId._psz,
               riid,
               ppv);
        v7 = v8;
        if ( v8 < 0 )
        {
          v9 = 179;
LABEL_14:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v9,
            "shell\\twinui\\picker\\filepickercontroller.cpp",
            v8);
          goto LABEL_16;
        }
      }
    }
    v7 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xA2u, "shell\\twinui\\picker\\filepickercontroller.cpp", v6);
  return v7;
}
