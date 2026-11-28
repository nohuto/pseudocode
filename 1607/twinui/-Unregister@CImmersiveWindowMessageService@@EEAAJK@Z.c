/*
 * XREFs of ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180109A60
 * Callers:
 *     ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180109380 (-UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveWindowMessageNotificationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18010A230 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveWindowMessageNotificationInternal@@VNil@Deta.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::Unregister(CImmersiveWindowMessageService *this, int a2)
{
  unsigned int v2; // ebx
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 (__fastcall *v10)(_QWORD); // rax
  char *v12; // [rsp+20h] [rbp-18h] BYREF
  int v13; // [rsp+28h] [rbp-10h]

  v2 = 0;
  if ( this == (CImmersiveWindowMessageService *)80 )
    v5 = 0LL;
  else
    v5 = (char *)this + 48;
  v12 = v5;
  v13 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v5);
  if ( a2
    && a2 - 1 < *((_DWORD *)this + 26)
    && (v6 = a2 - 1, v7 = *((_QWORD *)this + 12), (v8 = *(_QWORD *)(v7 + 8 * v6)) != 0) )
  {
    if ( v6 < *((_QWORD *)this + 13) )
    {
      v9 = (_QWORD *)(v7 + 8 * v6);
      if ( v9 )
        *v9 = 0LL;
    }
    --*((_DWORD *)this + 32);
    v10 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
    else
      ((void (__fastcall *)(__int64, __int64 (__fastcall *)(_QWORD)))v10)(
        v8,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
  }
  else
  {
    v2 = -2147024809;
  }
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v12);
  return v2;
}
