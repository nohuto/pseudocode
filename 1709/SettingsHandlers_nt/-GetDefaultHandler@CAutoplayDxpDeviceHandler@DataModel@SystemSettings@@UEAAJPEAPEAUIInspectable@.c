/*
 * XREFs of ?GetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18008FF50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::GetDefaultHandler(
        SystemSettings::DataModel::CAutoplayDxpDeviceHandler *this,
        struct IInspectable **a2)
{
  unsigned int v4; // edi
  int String; // eax
  __int64 v7; // rbx
  PCWSTR StringRawBuffer; // rax
  const HSTRING__ *v9; // rcx
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  *a2 = 0LL;
  if ( !*((_BYTE *)this + 216) )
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
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 29), 0LL);
    String = (*(__int64 (__fastcall **)(__int64, PCWSTR, const unsigned __int16 *, int *))(*(_QWORD *)v7 + 40LL))(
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
            v4 = -2147467259;
          goto LABEL_14;
        }
        v9 = &stru_180308148;
      }
      else
      {
        v9 = &stru_180308238;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v9, a2);
    }
  }
  v4 = String;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v4;
}
