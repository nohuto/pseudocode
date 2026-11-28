/*
 * XREFs of ?GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z @ 0x18023908C
 * Callers:
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800A663C (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     ?GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x1802391A0 (-GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 *     LUAIsUserUACAdmin @ 0x18027536C (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall GetCostMenuItem(struct _GUID *a1, const unsigned __int16 *a2, enum COST_ITEM *a3)
{
  int v6; // eax
  unsigned int NetworkCost; // ebx
  int v9; // [rsp+40h] [rbp+18h] BYREF
  int v10; // [rsp+44h] [rbp+1Ch]

  *(_DWORD *)a3 = 0;
  v6 = LUAIsUserUACAdmin(&v9);
  NetworkCost = v6;
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, &WPP_1112ee22ddc90dc6c55e84d3b8bb548e_Traceguids, v6);
  }
  else if ( v9 )
  {
    NetworkCost = GetNetworkCost(a1, a2, (struct _WCM_CONNECTION_COST_DATA *)&v9);
    if ( NetworkCost )
      goto LABEL_12;
    if ( v10 != 1 )
    {
      if ( v9 == 1 )
      {
        *(_DWORD *)a3 = 1;
        return NetworkCost;
      }
      if ( ((v9 - 2) & 0xFFFFFFFD) != 0 )
      {
        LOWORD(NetworkCost) = 13;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, &WPP_1112ee22ddc90dc6c55e84d3b8bb548e_Traceguids, v9);
        return (unsigned __int16)NetworkCost | 0x80070000;
      }
      *(_DWORD *)a3 = 2;
LABEL_12:
      if ( (int)NetworkCost <= 0 )
        return NetworkCost;
      return (unsigned __int16)NetworkCost | 0x80070000;
    }
  }
  return NetworkCost;
}
