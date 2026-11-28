/*
 * XREFs of ?_ScheduleListenerNotification@CImmersiveMode@@AEAAXXZ @ 0x1800B7714
 * Callers:
 *     ?ValidateActivationAndBroadcastChanged@CImmersiveMode@@UEAAXW4ZBID@@@Z @ 0x1800B7C20 (-ValidateActivationAndBroadcastChanged@CImmersiveMode@@UEAAXW4ZBID@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ??$CreateRefCountedObj@V?$CAutoMemPtr@UZBAND_NOTIFICATION_DATA@@@@V1@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoMemPtr@UZBAND_NOTIFICATION_DATA@@@@@@@WRL@Microsoft@@$$QEAV?$CAutoMemPtr@UZBAND_NOTIFICATION_DATA@@@@@Z @ 0x1800B6F1C (--$CreateRefCountedObj@V-$CAutoMemPtr@UZBAND_NOTIFICATION_DATA@@@@V1@@@YA-AV-$ComPtr@V-$CRefCoun.c)
 *     ??$WrapWithTask@V_lambda_9bedd51116fa11b33adb0b90decd23b1_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_9bedd51116fa11b33adb0b90decd23b1_@@@Z @ 0x1800B8698 (--$WrapWithTask@V_lambda_9bedd51116fa11b33adb0b90decd23b1_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?Release@?$CRefCountedObject@V?$CAutoMemPtr@UZBAND_NOTIFICATION_DATA@@@@@@UEAAKXZ @ 0x1800B8810 (-Release@-$CRefCountedObject@V-$CAutoMemPtr@UZBAND_NOTIFICATION_DATA@@@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GZBAND_NOTIFICATION_DATA@@QEAAPEAXI@Z @ 0x1802740D8 (--_GZBAND_NOTIFICATION_DATA@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CImmersiveMode::_ScheduleListenerNotification(CImmersiveMode *this)
{
  unsigned int v2; // edx
  __int64 v3; // rdi
  unsigned int Ptr; // ebx
  __int64 *v5; // rax
  char *v6; // rcx
  void (*v7)(void); // rax
  __int64 v8; // rcx
  void (__fastcall *v9)(__int64); // rax
  ZBAND_NOTIFICATION_DATA *v10; // rcx
  ZBAND_NOTIFICATION_DATA *v11; // rcx
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  ZBAND_NOTIFICATION_DATA *v13; // [rsp+68h] [rbp+28h] BYREF
  char *v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = (ZBAND_NOTIFICATION_DATA *)*((_QWORD *)this + 38);
  CreateRefCountedObj<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>,CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>(&v15, (__int64 *)&v13);
  v3 = v15;
  if ( v15 )
  {
    *((_QWORD *)this + 38) = 0LL;
    v12 = v3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    Ptr = (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[11].Ptr;
    v5 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_9bedd51116fa11b33adb0b90decd23b1_>(&v14, &v12);
    Windows::Internal::ComTaskPool::RunTask(3u, 2u, Ptr, 0, *v5, 0LL);
    v6 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      v7 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v6,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      else
        v7();
    }
    v8 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v11 = (ZBAND_NOTIFICATION_DATA *)*((_QWORD *)this + 38);
    if ( v11 )
      ZBAND_NOTIFICATION_DATA::`scalar deleting destructor'(v11, v2);
  }
  if ( v3 )
  {
    v15 = 0LL;
    v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v9 == (char *)CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release )
      CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release(v3);
    else
      v9(v3);
  }
  v10 = v13;
  v13 = 0LL;
  if ( v10 )
    ZBAND_NOTIFICATION_DATA::`scalar deleting destructor'(v10, v2);
}
