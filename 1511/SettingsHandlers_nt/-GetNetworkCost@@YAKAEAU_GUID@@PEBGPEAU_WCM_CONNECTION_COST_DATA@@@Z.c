/*
 * XREFs of ?GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x1802391A0
 * Callers:
 *     ?GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z @ 0x18023908C (-GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x180239298 (-InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x180239530 (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall GetNetworkCost(struct _GUID *a1, const unsigned __int16 *a2, struct _WCM_CONNECTION_COST_DATA *a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // r14
  _QWORD *v9; // [rsp+30h] [rbp-28h] BYREF
  HMODULE hLibModule; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  v6 = LoadWcmApi(&hLibModule);
  if ( !v6 )
  {
    v6 = qword_1803A79D0(a1, a2, 4LL, 0LL, &v11, &v9);
    if ( v6
      || ((v7 = v9, v11 != 8) ? (v6 = 13) : (*(_QWORD *)a3 = *v9, *(_DWORD *)a3 = (unsigned __int8)*(_DWORD *)a3),
          qword_1803A79F0(v7),
          v6) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_1112ee22ddc90dc6c55e84d3b8bb548e_Traceguids, v6);
    }
    FreeLibrary(hLibModule);
  }
  return v6;
}
