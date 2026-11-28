/*
 * XREFs of ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x18002A188
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002B33C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18002C1B0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180080C2C (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetRingName(struct CString *this)
{
  int v2; // ebp
  HRESULT v3; // eax
  HRESULT v4; // ebx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+18h] BYREF

  pv = 0LL;
  ppv = 0LL;
  v2 = 0;
  v3 = CoInitializeEx(0LL, 2u);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( v3 != -2147417850 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_8;
      v7 = 175LL;
LABEL_17:
      v8 = (unsigned int)v4;
LABEL_18:
      WPP_SF_D(v6[2], v7, &WPP_a1ab8697b23a7aff6ba87957b967e82b_Traceguids, v8);
      goto LABEL_8;
    }
  }
  else
  {
    v2 = 1;
  }
  Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&ppv);
  v4 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 4u, &GUID_1d612b8e_0fad_459a_bf35_1d1abc6b67d4, &ppv);
  if ( v4 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_8;
    v7 = 176LL;
    goto LABEL_17;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)ppv + 56LL))(ppv, &pv);
  if ( v4 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_8;
    v7 = 177LL;
    goto LABEL_17;
  }
  if ( pv )
  {
    v4 = CString::Copy(this, (const unsigned __int16 *)pv);
    if ( v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_8;
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v7 = 179LL;
      goto LABEL_17;
    }
  }
  else
  {
    v4 = -2147467261;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v7 = 178LL;
      v8 = 2147500035LL;
      goto LABEL_18;
    }
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&ppv);
  CoTaskMemFree(pv);
  if ( v2 )
    CoUninitialize();
  Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&ppv);
  return (unsigned int)v4;
}
