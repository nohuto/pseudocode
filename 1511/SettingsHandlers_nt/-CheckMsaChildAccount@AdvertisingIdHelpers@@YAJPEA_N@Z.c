/*
 * XREFs of ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1802130BC
 * Callers:
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x180213778 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingId.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x1802131FC (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     ?GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z @ 0x1802134D0 (-GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z.c)
 *     ?GetCallingProcessHandle@AdvertisingIdHelpers@@YAJPEAPEAX@Z @ 0x1802135BC (-GetCallingProcessHandle@AdvertisingIdHelpers@@YAJPEAPEAX@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::CheckMsaChildAccount(AdvertisingIdHelpers *this, void **a2)
{
  _BYTE *v3; // r14
  int CallingProcessHandle; // ebx
  unsigned __int16 *v5; // r8
  unsigned int v6; // r9d
  HRESULT v7; // eax
  int v8; // eax
  void *v9; // rdx
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  Common *v13; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[256]; // [rsp+50h] [rbp-B0h] BYREF

  v13 = 0LL;
  v3 = 0LL;
  ppv = 0LL;
  v11 = 0;
  CallingProcessHandle = AdvertisingIdHelpers::GetCallingProcessHandle((AdvertisingIdHelpers *)&v13, a2);
  if ( CallingProcessHandle >= 0 )
  {
    if ( v13 )
    {
      CallingProcessHandle = AdvertisingIdHelpers::GetAppcontainerSidFromProcessHandle(v13, v14, v5, v6);
      if ( CallingProcessHandle < 0 )
        goto LABEL_13;
      v3 = v14;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v7 = CoCreateInstance(
           &GUID_ae0db8a9_8183_4fa1_afda_c3506921d7e3,
           0LL,
           1u,
           &GUID_31140cb5_6b64_48ff_b872_660441ce9e51,
           &ppv);
    CallingProcessHandle = v7;
    if ( v7 == -2147467262 || v7 == -2147221164 )
      goto LABEL_12;
    if ( v7 < 0 )
      goto LABEL_13;
    v8 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, int *))(*(_QWORD *)ppv + 24LL))(ppv, v3, &v11);
    CallingProcessHandle = v8;
    if ( v8 == -2147023728 || v8 == -2147023579 )
    {
LABEL_12:
      CallingProcessHandle = 0;
      *(_BYTE *)this = 0;
      goto LABEL_13;
    }
    if ( v8 >= 0 )
      *(_BYTE *)this = v11 == 0;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Common::CloseHandleHelper(v13, v9);
  return (unsigned int)CallingProcessHandle;
}
