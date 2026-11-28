/*
 * XREFs of ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140010414
 * Callers:
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400107C0 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z @ 0x140010550 (-GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x14003C1F8 (WPP_SF_S.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140066B98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall DisplayLegalNotices(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int LegalNotices; // edi
  CSession *v2; // rcx
  __int64 v3; // rdx
  unsigned int v4; // edi
  unsigned int v6; // [rsp+20h] [rbp-58h]
  unsigned __int16 *v7; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *v8; // [rsp+30h] [rbp-48h] BYREF
  __int128 v9; // [rsp+38h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp-18h]
  unsigned int v13; // [rsp+88h] [rbp+10h] BYREF

  LegalNotices = 87;
  v13 = 2;
  v7 = 0LL;
  v8 = 0LL;
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3 )
    goto LABEL_18;
  LegalNotices = GetLegalNotices(
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                   (struct _LEGALINFO *)&v7);
  v6 = LegalNotices;
  if ( !LegalNotices )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_19;
    }
    v3 = 56LL;
LABEL_11:
    WPP_SF_(*((_QWORD *)v2 + 2), v3, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
LABEL_18:
    v2 = WPP_GLOBAL_Control;
    goto LABEL_19;
  }
  LegalNotices = GetLegalNotices(L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", (struct _LEGALINFO *)&v7);
  v6 = LegalNotices;
  if ( !LegalNotices )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_19;
    }
    v3 = 57LL;
    goto LABEL_11;
  }
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v3 = 58LL;
    goto LABEL_11;
  }
LABEL_19:
  if ( LegalNotices )
  {
    v4 = 0;
  }
  else
  {
    if ( v2 != (CSession *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
      {
        WPP_SF_S(*((_QWORD *)v2 + 2), 59LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, v8, v6);
        v2 = WPP_GLOBAL_Control;
      }
      if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        WPP_SF_S(*((_QWORD *)v2 + 2), 60LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, v7, v6);
    }
    v9 = 0uLL;
    v10 = 0LL;
    v11 = 0uLL;
    v12 = 0LL;
    ToSetTimeout(120000LL, &v11);
    v4 = WlDisplayMessage(v8, v7, 0, &v13);
    if ( !v4 && v13 != 1 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
      }
      v4 = 1223;
    }
    ToResetTimeout();
  }
  if ( v7 )
    UHHeapFree(&v7);
  if ( v8 )
    UHHeapFree(&v8);
  return v4;
}
