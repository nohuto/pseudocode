/*
 * XREFs of ?GetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800450B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::GetDefaultHandler(
        SystemSettings::DataModel::CAutoplayDxpDeviceHandler *this,
        struct IInspectable **a2)
{
  unsigned int v2; // ebp
  int String; // eax
  __int64 v7; // rsi
  PCWSTR StringRawBuffer; // rbx
  const HSTRING__ *v9; // rcx
  int v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( !*((_BYTE *)this + 184) )
    return 2147500037LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  String = QuerySourceCreateFromKey(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
             0LL,
             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
             &v11);
  if ( String >= 0 )
  {
    v7 = v11;
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 25), 0LL);
    String = (*(__int64 (__fastcall **)(__int64, PCWSTR, const wchar_t *, int *))(*(_QWORD *)v7 + 40LL))(
               v7,
               StringRawBuffer,
               L"DXPDeviceCPLDefault",
               &v10);
    if ( String >= 0 )
    {
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          if ( v10 == 2 )
            *a2 = 0LL;
          else
            v2 = -2147467259;
          goto LABEL_14;
        }
        v9 = &stru_1802F7ED0;
      }
      else
      {
        v9 = &stru_1802F8068;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v9, a2);
    }
  }
  v2 = String;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v2;
}
