/*
 * XREFs of ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x1804C6ED4
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1804C67F0 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180151E34 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     Template_zz @ 0x18019E880 (Template_zz.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationsSettingProvider::_ScheduleSync(
        CNotificationsSettingProvider *this,
        const unsigned __int16 *a2)
{
  HRESULT v3; // ebx
  __int64 v4; // rcx
  unsigned __int16 *v6; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  v6 = (unsigned __int16 *)this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_NotifyLocalSettingChange, 0LL, 1u, &GUID_a7b7fdb7_b606_4ef6_936d_6a1af05fd76c, &ppv);
  if ( v3 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v6);
    if ( (int)ParseAppUserModelId(a2, &v6, 0LL) < 0 )
    {
      v3 = 0;
    }
    else
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v6,
             L"Notifications");
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        Template_zz(v4, &Permissions_SettingSync, a2, v6);
    }
    CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
