/*
 * XREFs of ?_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180067AFC
 * Callers:
 *     ?DoGenericAsyncWork@CDataSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800584F0 (-DoGenericAsyncWork@CDataSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180065C00 (-SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x180049F28 (--1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x180049F58 (--0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDataSetting::_SetValue(
        SystemSettings::DataModel::CDataSetting *this,
        struct IInspectable *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  char v14; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit((__int64)&v14, *((_DWORD *)this + 48));
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v4 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v13);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *, __int64))(*(_QWORD *)this + 232LL))(
             this,
             v13);
      if ( v4 == -2147467263 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 48LL))(v13, &v12);
        if ( v4 >= 0 )
        {
          if ( v12 == 11 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 144LL))(v13, &string);
            if ( v4 >= 0 )
            {
              LOBYTE(v6) = (_BYTE)string != 0;
              v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *, __int64))(*(_QWORD *)this
                                                                                                 + 216LL))(
                     this,
                     v6);
            }
          }
          else if ( v12 == 12 )
          {
            string = 0LL;
            v5 = v13;
            WindowsDeleteString(0LL);
            string = 0LL;
            v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 152LL))(v5, &string);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *, HSTRING))(*(_QWORD *)this
                                                                                                 + 224LL))(
                     this,
                     string);
            WindowsDeleteString(string);
          }
          else
          {
            v4 = -2147024809;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit((SystemSettings::DataModel::CAutoWinRtInit *)&v14, v7);
    result = (unsigned int)v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x857,
                           (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           v8);
  }
  return result;
}
