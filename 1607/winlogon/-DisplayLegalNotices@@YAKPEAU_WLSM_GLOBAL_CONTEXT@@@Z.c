/*
 * XREFs of ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007F6C
 * Callers:
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400082E0 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z @ 0x1400080B0 (-GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z.c)
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400605CC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall DisplayLegalNotices(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int LegalNotices; // edi
  CMachine *v2; // rcx
  __int64 v3; // rdx
  unsigned int v4; // edi
  unsigned int v6; // [rsp+20h] [rbp-28h]
  unsigned __int16 *v7[2]; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  LegalNotices = 87;
  v8 = 2;
  *(_OWORD *)v7 = 0LL;
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3 )
    goto LABEL_18;
  LegalNotices = GetLegalNotices(
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                   (struct _LEGALINFO *)v7);
  v6 = LegalNotices;
  if ( LegalNotices )
  {
    LegalNotices = GetLegalNotices(
                     L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                     (struct _LEGALINFO *)v7);
    v6 = LegalNotices;
    if ( LegalNotices )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_19;
      }
      v3 = 58LL;
      goto LABEL_13;
    }
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v3 = 57LL;
      goto LABEL_13;
    }
  }
  else
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v3 = 56LL;
LABEL_13:
      WPP_SF_(*((_QWORD *)v2 + 2), v3, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
LABEL_18:
      v2 = WPP_GLOBAL_Control;
    }
  }
LABEL_19:
  if ( LegalNotices )
  {
    v4 = 0;
  }
  else
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
      {
        WPP_SF_S(*((_QWORD *)v2 + 2), 59LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids, v7[1], v6);
        v2 = WPP_GLOBAL_Control;
      }
      if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        WPP_SF_S(*((_QWORD *)v2 + 2), 60LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids, v7[0], v6);
    }
    ToSetTimeout(0x1D4C0u);
    v4 = WlDisplayMessage(v7[1], v7[0], 0, &v8);
    if ( !v4 && v8 != 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
      }
      v4 = 1223;
    }
    ToResetTimeout();
  }
  if ( v7[0] )
    UHHeapFree(v7);
  if ( v7[1] )
    UHHeapFree(&v7[1]);
  return v4;
}
