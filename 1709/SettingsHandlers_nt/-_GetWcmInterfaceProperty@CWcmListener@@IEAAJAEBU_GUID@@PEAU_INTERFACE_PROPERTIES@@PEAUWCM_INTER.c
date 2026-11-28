/*
 * XREFs of ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x180206748
 * Callers:
 *     ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1802052A0 (-GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 *     ?LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1802055F0 (-LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
 */

__int64 __fastcall CWcmListener::_GetWcmInterfaceProperty(
        CWcmListener *this,
        const struct _GUID *a2,
        struct _INTERFACE_PROPERTIES *a3,
        struct WCM_INTERFACE_PROPERTIES *a4)
{
  size_t *v7; // r8
  int v8; // esi

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x78u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
  memset_0(a4, 0, 0x248uLL);
  v7 = (size_t *)&PreviousValue;
  if ( *((_QWORD *)a3 + 2) )
    v7 = (size_t *)*((_QWORD *)a3 + 2);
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
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x79u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v8);
  return (unsigned int)v8;
}
