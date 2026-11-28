/*
 * XREFs of ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x1800AA1D0
 * Callers:
 *     ?OnChangeComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800A99D0 (-OnChangeComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_I.c)
 *     ?OnDisableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800A99F0 (-OnDisableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_.c)
 *     ?OnEnableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800A9A20 (-OnEnableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_I.c)
 *     ?OnEnterComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800A9A50 (-OnEnterComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_IN.c)
 *     ?OnGetPinStateComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@UMBN_PIN_INFO@@KJ@Z @ 0x1800A9A80 (-OnGetPinStateComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@U.c)
 *     ?OnUnblockComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800AA0B0 (-OnUnblockComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnSimPinEventData_::_Notify__lambda_ffd8948a9b74a48bdddea8800f0c2129___ @ 0x1800A9764 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--MbnSimPinEventData_--_Not.c)
 *     ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU_GUID@@@Z @ 0x1800AA47C (-_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU_GUID@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify(
        SystemSettings::DataModel::CSimPinEventListener *a1,
        _DWORD *a2,
        __int64 *a3,
        int a4,
        int a5,
        int a6)
{
  int InterfaceGuid; // edi
  RTL_SRWLOCK *v8; // rcx
  _DWORD *v10[2]; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v12[4]; // [rsp+34h] [rbp-3Ch] BYREF
  struct _GUID v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h]
  int v15; // [rsp+50h] [rbp-20h]
  _DWORD *v16; // [rsp+58h] [rbp-18h] BYREF
  int v17; // [rsp+60h] [rbp-10h]
  int v18; // [rsp+64h] [rbp-Ch]

  v10[1] = (_DWORD *)-2LL;
  v16 = 0LL;
  v11 = a4;
  v18 = a5;
  v14 = *a3;
  v15 = *((_DWORD *)a3 + 2);
  v17 = a6;
  if ( a2 )
  {
    v10[0] = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v10);
    v10[0] = v16;
    v16 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  }
  InterfaceGuid = SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(a1, (struct IMbnPin *)a2, &v13);
  if ( InterfaceGuid >= 0 )
  {
    InterfaceGuid = (*(__int64 (__fastcall **)(_DWORD *, _BYTE *))(*(_QWORD *)a2 + 56LL))(a2, v12);
    if ( InterfaceGuid >= 0 )
    {
      v10[0] = &v11;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnSimPinEventData_::_Notify__lambda_ffd8948a9b74a48bdddea8800f0c2129___(
        v8,
        v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)InterfaceGuid;
}
