/*
 * XREFs of ?InvokeCostMenuItem@@YAJAEAU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x180209570
 * Callers:
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800A8D58 (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
 *     ?GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x180209488 (-GetNetworkCost@@YAKAEAU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x1802097A4 (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall InvokeCostMenuItem(struct _GUID *a1, const unsigned __int16 *a2, int a3)
{
  int NetworkCost; // ebx
  int v7; // edi
  int v8; // esi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  USHORT v12; // dx
  int v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+44h] [rbp-1Ch]
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  HMODULE hLibModule; // [rsp+50h] [rbp-10h] BYREF
  int v18; // [rsp+A8h] [rbp+48h] BYREF

  NetworkCost = LoadWcmApi(&hLibModule);
  if ( !NetworkCost )
  {
    v7 = (a3 == 1) + 1;
    NetworkCost = GetNetworkCost(a1, a2, (struct _WCM_CONNECTION_COST_DATA *)&v14);
    if ( NetworkCost || v7 == v14 )
      goto LABEL_29;
    v8 = 0;
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        NetworkCost = 5;
LABEL_29:
        FreeLibrary(hLibModule);
        goto LABEL_30;
      }
      if ( v15 == 2 )
      {
LABEL_13:
        v18 = 1;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD, int *, __int64 *))qword_1803C47A0)(1LL, 0LL, &v18, &v16);
        NetworkCost = v9;
        if ( v9 )
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
            WPP_SF_D(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x12u,
              &WPP_e52d10d3eb9c3b9a48482324f17c347f_Traceguids,
              v9);
          goto LABEL_29;
        }
        v14 = v8;
        v10 = ((__int64 (__fastcall *)(__int64, struct _GUID *, const unsigned __int16 *, __int64, _QWORD, int, int *))qword_1803C4798)(
                v16,
                a1,
                a2,
                260LL,
                0LL,
                8,
                &v14);
        NetworkCost = v10;
        if ( v10 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
            goto LABEL_25;
          v12 = 17;
        }
        else
        {
          NetworkCost = GetNetworkCost(a1, a2, (struct _WCM_CONNECTION_COST_DATA *)&v14);
          if ( NetworkCost )
            goto LABEL_25;
          if ( v7 == v14 )
            goto LABEL_25;
          v15 = 2;
          v14 = v7;
          v10 = ((__int64 (__fastcall *)(__int64, struct _GUID *, const unsigned __int16 *, __int64, _QWORD, int, int *))qword_1803C4798)(
                  v16,
                  a1,
                  a2,
                  260LL,
                  0LL,
                  8,
                  &v14);
          NetworkCost = v10;
          if ( !v10 )
            goto LABEL_25;
          v11 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
            goto LABEL_25;
          v12 = 16;
        }
        WPP_SF_D(*(_QWORD *)(v11 + 16), v12, &WPP_e52d10d3eb9c3b9a48482324f17c347f_Traceguids, v10);
LABEL_25:
        ((void (__fastcall *)(__int64, _QWORD))qword_1803C47A8)(v16, 0LL);
        goto LABEL_29;
      }
      if ( v15 != 3 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
          WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_e52d10d3eb9c3b9a48482324f17c347f_Traceguids, v15);
        goto LABEL_13;
      }
    }
    v8 = v7;
    goto LABEL_13;
  }
LABEL_30:
  if ( NetworkCost > 0 )
    return (unsigned __int16)NetworkCost | 0x80070000;
  return (unsigned int)NetworkCost;
}
