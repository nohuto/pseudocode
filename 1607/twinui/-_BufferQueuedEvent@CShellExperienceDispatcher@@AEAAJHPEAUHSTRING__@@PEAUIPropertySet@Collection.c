/*
 * XREFs of ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1804FC8C8
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x180117D20 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800C9F38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ResultFromException@V_lambda_92e6ec6c36a45481b6f1da74f243174c_@@@wil@@YAJ$$QEAV_lambda_92e6ec6c36a45481b6f1da74f243174c_@@@Z @ 0x1804FBC98 (--$ResultFromException@V_lambda_92e6ec6c36a45481b6f1da74f243174c_@@@wil@@YAJ$$QEAV_lambda_92e6ec.c)
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x1804FBE5C (--1PendingQueuedEvent@@QEAA@XZ.c)
 */

__int64 __fastcall CShellExperienceDispatcher::_BufferQueuedEvent(
        CShellExperienceDispatcher *this,
        int a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  _QWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  HSTRING v12[4]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING v14; // [rsp+80h] [rbp+18h] BYREF

  v14 = a3;
  *(_OWORD *)v12 = 0LL;
  v11 = ~a2;
  v6 = Microsoft::WRL::Wrappers::HString::Set(v12, &v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)&v12[1], (__int64)a4);
    v10[0] = this;
    v10[1] = &v11;
    v6 = wil::ResultFromException<_lambda_92e6ec6c36a45481b6f1da74f243174c_>((__int64)v10);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *((_QWORD *)this + 35) = SetCoalescableTimer(
                                 0LL,
                                 *((_QWORD *)this + 35),
                                 0xEA60u,
                                 CShellExperienceDispatcher::s_TimerProc,
                                 0xEA60u);
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 882LL;
  }
  else
  {
    v8 = 871LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v6);
LABEL_7:
  PendingQueuedEvent::~PendingQueuedEvent((PendingQueuedEvent *)&v11);
  return v7;
}
