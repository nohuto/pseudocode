/*
 * XREFs of ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1801094A0
 * Callers:
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801066B0 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x18018F72C (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x1801CFE04 (IsWTSRegisterSessionNotificationPresent.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RequestWTSSessionNotification(
        HWND *this,
        struct IImmersiveWindowMessageNotification *a2,
        unsigned int *a3)
{
  unsigned int v3; // edi
  char *v7; // rcx
  int (*v8)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v9; // eax
  int Error; // edx
  unsigned int v11; // ebx
  _QWORD *v12; // rsi
  __int64 v13; // rax
  unsigned int *v14; // r8
  char *v16; // [rsp+30h] [rbp-18h] BYREF
  int v17; // [rsp+38h] [rbp-10h]

  v3 = 0;
  if ( this == (HWND *)80 )
    v7 = 0LL;
  else
    v7 = (char *)(this + 6);
  v16 = v7;
  v17 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v7);
  if ( (unsigned __int8)IsWTSRegisterSessionNotificationPresent() )
  {
    if ( this[23] || WTSRegisterSessionNotification(this[17], 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v8 = (int (*)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))*((_QWORD *)*this + 3);
      v9 = v8 == CImmersiveWindowMessageService::Register
         ? CImmersiveWindowMessageService::Register((CImmersiveWindowMessageService *)this, 0x2B1u, a2, a3)
         : ((__int64 (__fastcall *)(HWND *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v8)(
             this,
             689LL,
             a2,
             a3);
      Error = v9;
      if ( v9 >= 0 )
      {
        v11 = *a3;
        v12 = this + 22;
        Error = 0;
        v13 = v12[1];
        if ( v13 != v12[3]
          || (Error = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
                        v12,
                        v13 + 1),
              Error >= 0) )
        {
          v14 = (unsigned int *)(*v12 + 4 * v12[1]++);
          if ( v14 )
            *v14 = v11;
        }
      }
    }
    v3 = Error;
  }
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v16);
  return v3;
}
