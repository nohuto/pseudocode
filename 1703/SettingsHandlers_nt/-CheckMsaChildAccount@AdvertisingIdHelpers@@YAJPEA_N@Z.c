/*
 * XREFs of ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x180228960
 * Callers:
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x180229160 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z @ 0x180228EAC (-GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::CheckMsaChildAccount(AdvertisingIdHelpers *this, bool *a2)
{
  _BYTE *v2; // rsi
  HRESULT v4; // eax
  int v5; // ebx
  unsigned __int16 *v6; // r8
  unsigned int v7; // r9d
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int AppcontainerSidFromProcessHandle; // eax
  HRESULT v11; // eax
  int v12; // eax
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  void *ppInterface; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE hObject; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v18[256]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  hObject = 0LL;
  v2 = 0LL;
  ppv = 0LL;
  LODWORD(v14) = 0;
  ppInterface = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppInterface);
  v4 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( v4 == -2147417833 )
    {
      v5 = 0;
      hObject = 0LL;
    }
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(*(_QWORD *)ppInterface + 24LL))(
           ppInterface,
           4096LL,
           &hObject);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppInterface);
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 353LL;
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)v8);
    goto LABEL_20;
  }
  if ( hObject )
  {
    AppcontainerSidFromProcessHandle = AdvertisingIdHelpers::GetAppcontainerSidFromProcessHandle(
                                         (AdvertisingIdHelpers *)hObject,
                                         v18,
                                         v6,
                                         v7);
    v5 = AppcontainerSidFromProcessHandle;
    if ( AppcontainerSidFromProcessHandle < 0 )
    {
      v8 = (unsigned int)AppcontainerSidFromProcessHandle;
      v9 = 359LL;
      goto LABEL_10;
    }
    v2 = v18;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v11 = CoCreateInstance(
          &GUID_ae0db8a9_8183_4fa1_afda_c3506921d7e3,
          0LL,
          1u,
          &GUID_31140cb5_6b64_48ff_b872_660441ce9e51,
          &ppv);
  v5 = v11;
  if ( v11 == -2147467262 || v11 == -2147221164 )
    goto LABEL_19;
  if ( v11 < 0 )
    goto LABEL_20;
  v12 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, v2, &v14);
  v5 = v12;
  if ( v12 == -2147023728 || v12 == -2147023579 )
  {
LABEL_19:
    v5 = 0;
    *(_BYTE *)this = 0;
  }
  else if ( v12 >= 0 )
  {
    *(_BYTE *)this = (_DWORD)v14 == 0;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v5;
}
