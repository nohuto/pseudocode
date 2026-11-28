/*
 * XREFs of sub_140051D60 @ 0x140051D60
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14004FF6C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     sub_140007450 @ 0x140007450 (sub_140007450.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     sub_140051644 @ 0x140051644 (sub_140051644.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z @ 0x140052044 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z.c)
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x14005714C (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140057BF0 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 */

__int64 __fastcall sub_140051D60(
        CFveAutoPtr *this,
        PSID pSid,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r13
  int FailedCountForSID; // eax
  unsigned int v12; // ebx
  unsigned int v14; // ebx
  PSID v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // edi
  CMachine *v18; // rax
  unsigned __int16 v19; // dx
  int v20; // eax
  unsigned int v21; // ebp

  v6 = a6;
  LODWORD(a6) = 0;
  *v6 = 0;
  FailedCountForSID = CFveAutoPtr::GetFailedCountForSID(this, pSid, (unsigned int *)&a6);
  v12 = FailedCountForSID;
  if ( FailedCountForSID )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids,
        FailedCountForSID);
    }
    return v12;
  }
  v14 = (unsigned int)a6;
  if ( (int)a6 + 1 >= (unsigned int)a6 )
    v14 = (_DWORD)a6 + 1;
  v15 = pSid;
  if ( a5 )
    v15 = 0LL;
  v16 = sub_140007450(v15);
  v17 = v16;
  if ( !v16 )
    return 0LL;
  if ( v14 >= v16 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_29;
    }
    v19 = 54;
LABEL_28:
    WPP_SF_(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids);
LABEL_29:
    sub_140051644(this, pSid, a3, a4);
    return 0LL;
  }
  v20 = CFveAutoPtr::SetFailedCountForSID(this, pSid, v14, (int *)&a6);
  v21 = v20;
  if ( !v20 )
  {
    if ( !(_DWORD)a6 )
    {
      if ( v17 < 2 || v14 >= v17 - 2 )
      {
        *v6 = 1;
        WLEventWrite(&WLEvt_EASSpeedBumpReachedWarning_Info, pSid, a3, a4);
      }
      return 0LL;
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_29;
    }
    v19 = 56;
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids, v20);
  }
  return v21;
}
