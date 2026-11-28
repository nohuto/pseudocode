/*
 * XREFs of ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140022FAC
 * Callers:
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022F40 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z @ 0x1400230F0 (-GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x140037518 (WPP_SF_S.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004CF20 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall DisplayLegalNotices(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int LegalNotices; // edi
  CMachine *v2; // rcx
  __int64 v3; // rdx
  unsigned int v4; // edi
  LPVOID v6[4]; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF

  LegalNotices = 87;
  v7 = 2;
  *(_OWORD *)v6 = 0LL;
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3 )
    goto LABEL_18;
  LegalNotices = GetLegalNotices(
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                   (struct _LEGALINFO *)v6);
  if ( !LegalNotices )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_19;
    }
    v3 = 58LL;
LABEL_11:
    WPP_SF_(*((_QWORD *)v2 + 2), v3, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
LABEL_18:
    v2 = WPP_GLOBAL_Control;
    goto LABEL_19;
  }
  LegalNotices = GetLegalNotices(L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", (struct _LEGALINFO *)v6);
  if ( !LegalNotices )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_19;
    }
    v3 = 59LL;
    goto LABEL_11;
  }
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v3 = 60LL;
    goto LABEL_11;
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
        WPP_SF_S(*((_QWORD *)v2 + 2), 61LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, v6[1]);
        v2 = WPP_GLOBAL_Control;
      }
      if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        WPP_SF_S(*((_QWORD *)v2 + 2), 62LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, v6[0]);
    }
    ToSetTimeout(0x1D4C0u);
    v4 = WlDisplayMessage((const unsigned __int16 *)v6[1], (const unsigned __int16 *)v6[0], 0, &v7);
    if ( !v4 && v7 != 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
      }
      v4 = 1223;
    }
    ToResetTimeout();
  }
  if ( v6[0] )
    UHHeapFree(v6);
  if ( v6[1] )
    UHHeapFree(&v6[1]);
  return v4;
}
