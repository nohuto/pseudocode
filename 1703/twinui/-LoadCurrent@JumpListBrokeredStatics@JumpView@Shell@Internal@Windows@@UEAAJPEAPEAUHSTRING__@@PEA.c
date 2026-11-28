/*
 * XREFs of ?LoadCurrent@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z @ 0x180012F70
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x18001313C (--$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@@Details@WRL@Micr.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180013C60 (-Release@-$RuntimeClass@U-$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::LoadCurrent(
        Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *this,
        HSTRING__ **serializedJumpList,
        Windows::Internal::Shell::JumpView::JumpListBrokered **result)
{
  int v5; // eax
  unsigned int v6; // ebx
  Windows::Internal::Shell::JumpView::JumpListBrokered *ptr; // rcx
  unsigned int v9; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered> newJumpListBrokered; // [rsp+48h] [rbp+10h] BYREF

  *result = 0LL;
  *serializedJumpList = 0LL;
  newJumpListBrokered.ptr_ = 0LL;
  v5 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::JumpView::JumpListBrokered,Windows::Internal::Shell::JumpView::JumpListBrokered>(&newJumpListBrokered.ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 74;
  }
  else
  {
    v5 = WindowsDuplicateString(newJumpListBrokered.ptr_->m_serializedJsonData.hstr_, serializedJumpList);
    v6 = v5;
    if ( v5 >= 0 )
    {
      ptr = 0LL;
      *result = newJumpListBrokered.ptr_;
      v6 = 0;
      goto LABEL_4;
    }
    v9 = 76;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v5);
  ptr = newJumpListBrokered.ptr_;
LABEL_4:
  if ( ptr )
  {
    newJumpListBrokered.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)ptr);
  }
  return v6;
}
