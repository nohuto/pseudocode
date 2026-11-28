/*
 * XREFs of ?Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801D1E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x1801CDAEC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801D11B0 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801D21B8 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::Invoke(
        SystemSettings::DataModel::COptionalFeaturesUninstall *this,
        HWND a2)
{
  unsigned int v2; // ebx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v5; // rax
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v6; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rax
  unsigned int v8; // eax
  _OWORD v10[2]; // [rsp+30h] [rbp-69h] BYREF
  __int128 v11; // [rsp+50h] [rbp-49h]
  __int128 v12; // [rsp+60h] [rbp-39h]
  __int128 v13; // [rsp+70h] [rbp-29h]
  __int64 v14; // [rsp+80h] [rbp-19h]
  _OWORD v15[5]; // [rsp+90h] [rbp-9h] BYREF
  __int64 v16; // [rsp+E0h] [rbp+47h]
  _OWORD *v17; // [rsp+100h] [rbp+67h] BYREF
  LPVOID ppv; // [rsp+110h] [rbp+77h] BYREF

  v2 = 0;
  ppv = 0LL;
  if ( *((_DWORD *)this + 52) )
  {
    memset_0(v10, 0, 0x58uLL);
    *((_QWORD *)&v10[0] + 1) = *((_QWORD *)this + 33);
    *(_QWORD *)&v11 = *((_QWORD *)this + 30);
    LODWORD(v10[0]) = 3;
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
    {
      v15[0] = v10[0];
      v15[1] = v10[1];
      v15[2] = v11;
      v15[3] = v12;
      v15[4] = v13;
      v16 = v14;
      v5 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
      v17 = v15;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
        (__int64)v5 + 40,
        &v17);
      v6 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
      AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v6);
      v8 = (*(__int64 (__fastcall **)(struct IOptionalFeaturesAdminHelper *, _QWORD, _QWORD))(*(_QWORD *)AdminHelper
                                                                                            + 32LL))(
             AdminHelper,
             *((_QWORD *)this + 30),
             0LL);
LABEL_6:
      v2 = v8;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(
           &CLSID_ApplicationActivationManager,
           0LL,
           1u,
           &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
           &ppv) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD, _OWORD **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
             *((_QWORD *)this + 27),
             0LL,
             &v17);
      goto LABEL_6;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v2;
}
