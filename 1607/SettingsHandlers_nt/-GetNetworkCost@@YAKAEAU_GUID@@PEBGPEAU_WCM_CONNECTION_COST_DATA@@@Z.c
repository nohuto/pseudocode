/*
 * XREFs of ?GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x1802AB144
 * Callers:
 *     ?GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z @ 0x1802AB030 (-GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x1802AB234 (-InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x1802AB470 (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall GetNetworkCost(struct _GUID *a1, const unsigned __int16 *a2, struct _WCM_CONNECTION_COST_DATA *a3)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rcx
  _QWORD *v9; // [rsp+40h] [rbp-18h] BYREF
  HMODULE hLibModule; // [rsp+48h] [rbp-10h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  v6 = LoadWcmApi(&hLibModule);
  if ( !v6 )
  {
    v6 = ((__int64 (__fastcall *)(struct _GUID *, const unsigned __int16 *, __int64, _QWORD, int *, _QWORD **))qword_180458888)(
           a1,
           a2,
           4LL,
           0LL,
           &v11,
           &v9);
    if ( v6
      || ((v7 = v9, v11 != 8) ? (v6 = 13) : (*(_QWORD *)a3 = *v9, *(_DWORD *)a3 = (unsigned __int8)*(_DWORD *)a3),
          ((void (__fastcall *)(_QWORD *))qword_1804588A8)(v7),
          v6) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_43983cd951f531bbc3191fe3b84643ab_Traceguids, v6);
    }
    FreeLibrary(hLibModule);
  }
  return v6;
}
