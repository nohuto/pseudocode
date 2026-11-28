/*
 * XREFs of ?GetLastActivationTimestamp@CWinRTApplicationView@@UEAAJPEA_K@Z @ 0x18005D960
 * Callers:
 *     ?RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z @ 0x180145DC8 (-RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetTimestamps@CImmersiveApp@@UEAAJPEAUtagIMMAPPTIMESTAMPS@@@Z @ 0x18000EA40 (-GetTimestamps@CImmersiveApp@@UEAAJPEAUtagIMMAPPTIMESTAMPS@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnbiasedInterruptTimeFromFileTime@@YA_KAEBU_FILETIME@@@Z @ 0x180191778 (-UnbiasedInterruptTimeFromFileTime@@YA_KAEBU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWinRTApplicationView::GetLastActivationTimestamp(CWinRTApplicationView *this, unsigned __int64 *a2)
{
  CImmersiveApp *v3; // rcx
  __int64 (__fastcall *v4)(CImmersiveApp *, struct tagIMMAPPTIMESTAMPS *); // rax
  int Timestamps; // eax
  unsigned int v6; // ebx
  int v8[4]; // [rsp+20h] [rbp-48h] BYREF
  struct _FILETIME v9; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  v3 = (CImmersiveApp *)*((_QWORD *)this + 20);
  v4 = *(__int64 (__fastcall **)(CImmersiveApp *, struct tagIMMAPPTIMESTAMPS *))(*(_QWORD *)v3 + 80LL);
  if ( v4 == CImmersiveApp::GetTimestamps )
    Timestamps = CImmersiveApp::GetTimestamps(v3, (struct tagIMMAPPTIMESTAMPS *)v8);
  else
    Timestamps = v4(v3, (struct tagIMMAPPTIMESTAMPS *)v8);
  v6 = Timestamps;
  if ( Timestamps < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFD,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)Timestamps,
      v8[0]);
    return v6;
  }
  else
  {
    *a2 = UnbiasedInterruptTimeFromFileTime(&v9);
    return 0LL;
  }
}
