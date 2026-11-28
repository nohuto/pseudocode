/*
 * XREFs of sub_140050104 @ 0x140050104
 * Callers:
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x14004ECC0 (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     sub_140050820 @ 0x140050820 (sub_140050820.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ??_GCFveAutoPtr@@QEAAPEAXI@Z @ 0x14003DD14 (--_GCFveAutoPtr@@QEAAPEAXI@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z @ 0x140050B04 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z.c)
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x140055600 (-ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ.c)
 */

int __fastcall sub_140050104(CFveAutoPtr *this, PSID pSid, unsigned __int16 *a3, unsigned __int16 *a4)
{
  CMachine *v8; // rcx
  int v9; // eax
  unsigned __int16 v10; // dx
  int result; // eax
  DWORD LastError; // eax

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  if ( !*(_DWORD *)this )
  {
    v9 = -2147024875;
LABEL_10:
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
    {
      v10 = 47;
LABEL_19:
      WPP_SF_D(*((_QWORD *)v8 + 2), v10, (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids, v9);
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  if ( *((_DWORD *)this + 1) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 32LL))(
           *((_QWORD *)this + 16),
           *((_QWORD *)this + 15));
    if ( v9 )
    {
      v8 = WPP_GLOBAL_Control;
      goto LABEL_10;
    }
  }
  v9 = CFveAutoPtr::ClearAllFailedCounts(this);
  if ( v9 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 46;
      goto LABEL_19;
    }
  }
LABEL_20:
  CFveAutoPtr::`scalar deleting destructor'(this);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids);
  }
  WLEventWrite(&WLEvt_EASDeviceRebootWarning_Info, pSid, a3, a4);
  result = ExitWindowsEx(0x16u, 0x20013u);
  if ( !result )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      return WPP_SF_D(
               *((_QWORD *)WPP_GLOBAL_Control + 2),
               0x31u,
               (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids,
               LastError);
    }
  }
  return result;
}
