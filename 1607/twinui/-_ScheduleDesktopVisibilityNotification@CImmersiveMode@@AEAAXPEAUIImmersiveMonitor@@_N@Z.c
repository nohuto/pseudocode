/*
 * XREFs of ?_ScheduleDesktopVisibilityNotification@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N@Z @ 0x1800B7298
 * Callers:
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z @ 0x1800B72F0 (-_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x18018F72C (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@V?$CCoSimpleArray@K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@K@@@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@K@@@@@@@WRL@Microsoft@@XZ @ 0x180295AD0 (--$CreateRefCountedObj@V-$CCoSimpleArray@K$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@K@@@@@.c)
 *     ??$WrapWithTask@V_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@Z @ 0x180295BB8 (--$WrapWithTask@V_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_32debc2fc80ca1e0059f85a00ba9919c_::__lambda_32debc2fc80ca1e0059f85a00ba9919c_ @ 0x180295C04 (_lambda_32debc2fc80ca1e0059f85a00ba9919c_--__lambda_32debc2fc80ca1e0059f85a00ba9919c_.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CImmersiveMode::_ScheduleDesktopVisibilityNotification(
        CImmersiveMode *this,
        struct IImmersiveMonitor *a2,
        char a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 i; // rdx
  _QWORD *v8; // rdi
  __int64 v9; // rsi
  _DWORD *v10; // r8
  unsigned int Ptr; // ebx
  __int64 *v12; // rax
  _BYTE v13[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  struct IImmersiveMonitor *v15; // [rsp+40h] [rbp-20h] BYREF
  char v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  _QWORD *v18; // [rsp+58h] [rbp-8h] BYREF
  struct IImmersiveMonitor *v19; // [rsp+A0h] [rbp+40h] BYREF
  _QWORD *v20; // [rsp+B8h] [rbp+58h] BYREF

  v14 = -2LL;
  v6 = *((_QWORD *)this + 45);
  if ( !v6 )
    return;
  CreateRefCountedObj<CCoSimpleArray<unsigned long,4294967294,CSimpleArrayStandardCompareHelper<unsigned long>>>(&v20);
  v8 = v20;
  if ( !v20
    || (int)CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
              v20 + 1,
              v6) < 0 )
  {
    goto LABEL_14;
  }
  v9 = 0LL;
  for ( i = 0LL; i < v6; ++i )
  {
    v10 = *(_DWORD **)(*((_QWORD *)this + 44) + 8 * i);
    if ( a2 )
    {
      if ( v10[1] != 1 )
        continue;
    }
    else if ( v10[1] )
    {
      continue;
    }
    *(_DWORD *)(v8[1] + 4 * v9++) = *v10;
  }
  if ( v9 )
  {
    v19 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v19);
    v15 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
    v16 = a3;
    v17 = v9;
    v18 = v8;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
    Ptr = (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[11].Ptr;
    v12 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_32debc2fc80ca1e0059f85a00ba9919c_>(v13, &v15);
    Windows::Internal::ComTaskPool::RunTask(3u, 2u, Ptr, 0, *v12, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v13);
    lambda_32debc2fc80ca1e0059f85a00ba9919c_::__lambda_32debc2fc80ca1e0059f85a00ba9919c_(&v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
LABEL_14:
  if ( v8 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(_QWORD *, unsigned __int64))(*v8 + 16LL))(v8, i);
  }
}
