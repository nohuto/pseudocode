/*
 * XREFs of ProcessLogonFailure @ 0x140063DD0
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140062040 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x14001AB40 (GetMaxDevicePasswordFailedAttempts.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     LockAndRebootDevice @ 0x1400636CC (LockAndRebootDevice.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z @ 0x1400640B4 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z.c)
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x140069308 (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140069D80 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 */

__int64 __fastcall ProcessLogonFailure(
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
  unsigned int MaxDevicePasswordFailedAttempts; // eax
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
        (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids,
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
  MaxDevicePasswordFailedAttempts = GetMaxDevicePasswordFailedAttempts(v15);
  v17 = MaxDevicePasswordFailedAttempts;
  if ( !MaxDevicePasswordFailedAttempts )
    return 0LL;
  if ( v14 >= MaxDevicePasswordFailedAttempts )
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
    WPP_SF_(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids);
LABEL_29:
    LockAndRebootDevice(this, pSid, a3, a4);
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids, v20);
  }
  return v21;
}
