/*
 * XREFs of ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180054650
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x1800546F0 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180034B28 (--1PendingQueuedEvent@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180034B84 (--4-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPrope.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x1800545FC (-_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     wil::ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c___ @ 0x1800CDB1C (wil--ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c___.c)
 */

__int64 __fastcall CShellExperienceDispatcher::_BufferQueuedEvent(
        CShellExperienceDispatcher *this,
        int viewId,
        HSTRING__ *eventName,
        Windows::Foundation::Collections::IPropertySet *propertySet)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // edx
  CShellExperienceDispatcher::_BufferQueuedEvent::__l11::<lambda_92e6ec6c36a45481b6f1da74f243174c> functor; // [rsp+20h] [rbp-38h] BYREF
  PendingQueuedEvent pendingQueuedEvent; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING__ *v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = eventName;
  *(_OWORD *)&pendingQueuedEvent.eventName.hstr_ = 0LL;
  pendingQueuedEvent.hwnd = (HWND__ *)~viewId;
  v6 = Microsoft::WRL::Wrappers::HString::Set(&pendingQueuedEvent.eventName, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 880;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v6);
    goto LABEL_4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::operator=(
    &pendingQueuedEvent.propertySet,
    propertySet);
  functor.__this = this;
  functor.pendingQueuedEvent = &pendingQueuedEvent;
  v6 = wil::ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c___(&functor);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 891;
    goto LABEL_7;
  }
  CShellExperienceDispatcher::_StartQueuedEventWatchdogTimer(this);
  v7 = 0;
LABEL_4:
  PendingQueuedEvent::~PendingQueuedEvent(&pendingQueuedEvent);
  return v7;
}
