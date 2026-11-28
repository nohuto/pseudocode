/*
 * XREFs of ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x180167D50
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801657E8 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18001DDBC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180167534 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilGetRingName(void **this)
{
  BOOL v2; // esi
  HRESULT v3; // eax
  int v4; // ebx
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+18h] BYREF

  pv = 0LL;
  ppv = 0LL;
  v2 = 0;
  v3 = CoInitializeEx(0LL, 2u);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v2 = v3 != -2147417850;
  }
  else if ( v3 != -2147417850 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 172LL;
LABEL_6:
      v7 = (unsigned int)v4;
LABEL_7:
      WPP_SF_D(v5[2], v6, &WPP_cba1ae0e6de53488c7a986659b42cc64_Traceguids, v7);
      goto LABEL_26;
    }
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 4u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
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
            v6 = 176LL;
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
          v6 = 175LL;
          v7 = 2147500035LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v6 = 174LL;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 173LL;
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
