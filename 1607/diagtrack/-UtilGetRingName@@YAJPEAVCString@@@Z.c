/*
 * XREFs of ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x180108680
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180106510 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800117A8 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180046828 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetRingName(struct CString *this)
{
  int v2; // esi
  HRESULT v3; // eax
  int v4; // ebx
  _QWORD *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // r9d
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+18h] BYREF

  pv = 0LL;
  ppv = 0LL;
  v2 = 0;
  v3 = CoInitializeEx(0LL, 2u);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v2 = 1;
  }
  else if ( v3 != -2147417850 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 176;
LABEL_6:
      v7 = v4;
LABEL_7:
      WPP_SF_d(v5[2], v6, (__int64)&WPP_d7675402080736388f0ca30bd82ddf86_Traceguids, v7);
      goto LABEL_26;
    }
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 4u, &GUID_68aa1716_aeba_47f0_90dd_31b916c7f607, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( v4 >= 0 )
    {
      if ( pv )
      {
        v4 = CString::Copy(this, (const unsigned __int16 *)pv);
        if ( v4 >= 0 )
        {
          v4 = 0;
        }
        else
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v6 = 180;
            goto LABEL_6;
          }
        }
      }
      else
      {
        v4 = -2147467261;
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v6 = 179;
          v7 = -2147467261;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v6 = 178;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 177;
      goto LABEL_6;
    }
  }
LABEL_26:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppv);
  CoTaskMemFree(pv);
  if ( v2 )
    CoUninitialize();
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
