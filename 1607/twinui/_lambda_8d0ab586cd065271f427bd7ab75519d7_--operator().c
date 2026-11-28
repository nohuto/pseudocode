/*
 * XREFs of _lambda_8d0ab586cd065271f427bd7ab75519d7_::operator() @ 0x18028D5D0
 * Callers:
 *     ??R?$CDelayedOperation@V_lambda_8d0ab586cd065271f427bd7ab75519d7_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18028DA10 (--R-$CDelayedOperation@V_lambda_8d0ab586cd065271f427bd7ab75519d7_@@@CDelayIAMOperations@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z @ 0x18000D910 (-_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z.c)
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x18000D9B4 (-_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArr.c)
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003D16C (--$As@UIImmersiveApplicationInternal@@@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?_GetForegroundApplicationNoLock@CApplicationManager@@AEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18007E590 (-_GetForegroundApplicationNoLock@CApplicationManager@@AEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_12 @ 0x18016CBF0 (SHIsSameObject_12.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_8d0ab586cd065271f427bd7ab75519d7_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  struct IObjectArray *v4; // rbx
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  struct IUnknown *v7; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8[3]; // [rsp+50h] [rbp-18h] BYREF
  int v9; // [rsp+90h] [rbp+28h] BYREF
  struct IObjectArray *v10; // [rsp+98h] [rbp+30h] BYREF
  struct IImmersiveApplication *v11; // [rsp+A0h] [rbp+38h] BYREF
  struct ISyncIAMEventHandler *v12; // [rsp+A8h] [rbp+40h] BYREF

  v8[1] = -2LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( (int)CApplicationManager::_GetForegroundApplicationNoLock(*(CApplicationManager **)a1, &v11) >= 0 )
  {
    v8[0] = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveApplication>::As<IImmersiveApplicationInternal>(&v11, v8) >= 0 )
    {
      v7 = 0LL;
      v3 = v8[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      (*(void (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v3 + 464LL))(v3, &v7);
      if ( (unsigned int)SHIsSameObject_12(v7, *(struct IUnknown **)(a1 + 8)) )
      {
        v10 = 0LL;
        v6 = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
        if ( (int)CApplicationManager::_GetSingleMonitorObjectArray(*(CApplicationManager **)a1, 0LL, &v10) >= 0 )
        {
          v4 = v10;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
          if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v4->lpVtbl->GetAt)(
                 v4,
                 0LL,
                 &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &v6) >= 0
            && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v9) >= 0
            && v9 )
          {
            v12 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
            if ( (int)CApplicationManager::_GetGlobalSyncEventHandler(*(CApplicationManager **)a1, &v12) >= 0 )
            {
              if ( *(_QWORD *)a1 )
                v2 = *(_QWORD *)a1 + 208LL;
              (*(void (__fastcall **)(struct ISyncIAMEventHandler *, struct IObjectArray *, __int64, struct IImmersiveApplication *, int, int, int))(*(_QWORD *)v12 + 24LL))(
                v12,
                v10,
                v2,
                v11,
                8,
                8,
                0xFFFF);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
}
