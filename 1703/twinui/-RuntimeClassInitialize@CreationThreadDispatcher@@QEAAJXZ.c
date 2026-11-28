/*
 * XREFs of ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ @ 0x1800A0530
 * Callers:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x1800A049C (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThr.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VAsyncCallbackDispatcher@@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@YAJPEAPEAUIAsyncCallbackDispatcher@@@Z @ 0x1800A06E8 (--$MakeAndInitialize@VAsyncCallbackDispatcher@@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AB014 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreationThreadDispatcher::RuntimeClassInitialize(CreationThreadDispatcher *this)
{
  HRESULT v2; // eax
  int AgileReference; // ebx
  IAgileReference *ptr; // rcx
  IAsyncCallbackDispatcher *v5; // rsi
  IAgileReference *v6; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IAgileReference *ppAgileReference; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> spDispatcher; // [rsp+40h] [rbp+18h] BYREF

  spDispatcher.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&spDispatcher);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<AsyncCallbackDispatcher,IAsyncCallbackDispatcher>(&spDispatcher.ptr_);
  AgileReference = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x39u,
      "internal\\Shell\\inc\\creationthreaddispatcher.h",
      v2);
  }
  else
  {
    ptr = this->_dispatcher._spAgileReference.ptr_;
    v5 = spDispatcher.ptr_;
    if ( ptr )
    {
      this->_dispatcher._spAgileReference.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    AgileReference = 0;
    if ( v5 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
                         v5,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v6 = ppAgileReference;
      }
      else
      {
        v6 = this->_dispatcher._spAgileReference.ptr_;
        this->_dispatcher._spAgileReference.ptr_ = ppAgileReference;
      }
      if ( v6 )
      {
        ppAgileReference = 0LL;
        v6->Release(v6);
      }
      if ( AgileReference < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x3Au,
          "internal\\Shell\\inc\\creationthreaddispatcher.h",
          AgileReference);
    }
  }
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&spDispatcher);
  return (unsigned int)AgileReference;
}
