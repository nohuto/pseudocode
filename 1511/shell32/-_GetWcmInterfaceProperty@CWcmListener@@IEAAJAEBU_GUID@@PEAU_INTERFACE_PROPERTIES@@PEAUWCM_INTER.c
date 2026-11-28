/*
 * XREFs of ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18002CFC4
 * Callers:
 *     ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18002E080 (-GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 *     ?LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18002E250 (-LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

__int64 __fastcall CWcmListener::_GetWcmInterfaceProperty(
        CWcmListener *this,
        const struct _GUID *a2,
        struct _INTERFACE_PROPERTIES *a3,
        struct WCM_INTERFACE_PROPERTIES *a4)
{
  const unsigned __int16 *v7; // r8
  int v8; // esi

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 131LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  memset_0(a4, 0, 0x248uLL);
  v7 = &pvParam;
  if ( *((_QWORD *)a3 + 2) )
    v7 = (const unsigned __int16 *)*((_QWORD *)a3 + 2);
  v8 = StringCchCopyW((unsigned __int16 *)a4 + 15, 0x104uLL, v7);
  if ( v8 >= 0 )
  {
    *(struct _GUID *)a4 = *a2;
    *((_DWORD *)a4 + 4) = *((_DWORD *)a3 + 2);
    *((_DWORD *)a4 + 5) = *(_DWORD *)a3;
    *((_DWORD *)a4 + 6) = *((_DWORD *)a3 + 1);
    *((_BYTE *)a4 + 28) = *((_BYTE *)a3 + 12);
    *((_BYTE *)a4 + 29) = *((_BYTE *)a3 + 13);
    *((_DWORD *)a4 + 138) = *((_DWORD *)a3 + 14);
    *((_BYTE *)a4 + 556) = *((_BYTE *)a3 + 60);
    *((_BYTE *)a4 + 557) = *((_BYTE *)a3 + 61);
    *((_BYTE *)a4 + 558) = *((_BYTE *)a3 + 14);
    *((_DWORD *)a4 + 140) = *((_DWORD *)a3 + 16);
    *((_QWORD *)a4 + 71) = *((_QWORD *)a3 + 9);
    *((_QWORD *)a4 + 72) = *((_QWORD *)a3 + 10);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      132LL,
      &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      (unsigned int)v8);
  return (unsigned int)v8;
}
