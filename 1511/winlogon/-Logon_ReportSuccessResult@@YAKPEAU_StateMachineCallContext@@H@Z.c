/*
 * XREFs of ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14001F250
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000FF50 (-WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041F50 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WMsg_midl_user_free @ 0x140002240 (WMsg_midl_user_free.c)
 *     WluiReleaseContext @ 0x14001A34C (WluiReleaseContext.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiReportResult @ 0x14001DAC4 (WluiReportResult.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001F630 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14001F740 (-ToSetTimeout@@YAKK@Z.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004E460 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall Logon_ReportSuccessResult(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rsi
  HANDLE *v4; // r12
  BOOL v5; // r15d
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdx
  LPWSTR v10; // r11
  LPWSTR v11; // r8
  __int64 v12; // rcx
  WCHAR *v13; // r9
  __int64 v14; // r10
  int v15; // ecx
  DWORD LastError; // eax
  unsigned __int16 *String; // rdi
  unsigned __int16 *v18; // rbx
  const unsigned __int16 *v19; // rcx
  void *v20; // rbx
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  int v23; // [rsp+40h] [rbp-298h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-290h] BYREF
  WCHAR *v25; // [rsp+50h] [rbp-288h]
  LPWSTR StringSid; // [rsp+58h] [rbp-280h] BYREF
  __int64 v27; // [rsp+60h] [rbp-278h]
  LPWSTR v28; // [rsp+68h] [rbp-270h]
  unsigned __int16 *v29; // [rsp+70h] [rbp-268h] BYREF
  __int64 v30; // [rsp+78h] [rbp-260h]
  unsigned __int16 *v31; // [rsp+80h] [rbp-258h] BYREF
  __int64 v32; // [rsp+88h] [rbp-250h]
  __int16 v33; // [rsp+90h] [rbp-248h] BYREF
  char v34[526]; // [rsp+92h] [rbp-246h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  lpMem = 0LL;
  v23 = 0;
  if ( a2 )
    v4 = *(HANDLE **)(v3 + 32);
  else
    v4 = *(HANDLE **)(v3 + 24);
  s_xLockoutData = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  ToSetTimeout(0x1D4C0u);
  v5 = a2 != 0;
  v23 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 148LL) != 1 && (unsigned __int8)IsWinLogonExtPresent() )
  {
    if ( a2 )
      v6 = *(_QWORD *)(v3 + 32);
    else
      v6 = *(_QWORD *)(v3 + 24);
    v7 = 0LL;
    v8 = 0LL;
    v33 = 0;
    memset_0(v34, 0, 0x206uLL);
    if ( v6 )
    {
      if ( ConvertSidToStringSidW(*(PSID *)(v6 + 152), &StringSid) )
      {
        v9 = 2147483646LL;
        v32 = 2147483646LL;
        v10 = StringSid;
        v11 = StringSid;
        v28 = StringSid;
        v12 = 260LL;
        v30 = 260LL;
        v13 = &v33;
        v25 = &v33;
        v14 = 0LL;
        v27 = 0LL;
        while ( v12 )
        {
          if ( !v9 || !*v11 )
            goto LABEL_16;
          *v13++ = *v11;
          v25 = v13;
          v28 = ++v11;
          v30 = --v12;
          v32 = --v9;
          v27 = ++v14;
        }
        v25 = --v13;
        v27 = v14 - 1;
LABEL_16:
        *v13 = 0;
        LocalFree(v10);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            11LL,
            &WPP_5ff9caccf6181c8a61fa2e8597b5cefe_Traceguids,
            LastError);
        }
        GetLastError();
      }
      v7 = *(_QWORD *)(v6 + 96);
      v8 = *(_QWORD *)(v6 + 112);
    }
    WluiReportResult(v5, *(_DWORD *)(v3 + 44), *(_DWORD *)(v3 + 48), v7, v8, (__int64)&v33, &lpMem, (__int64)&v23);
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 148LL) != 1 && (unsigned __int8)IsWinLogonExtPresent() )
    WluiReleaseContext();
  v15 = *(_DWORD *)(v3 + 52);
  if ( v15 )
  {
    String = AllocAndLoadString(v15, v4);
    v31 = String;
    if ( String )
    {
      v18 = AllocAndLoadString(0x3E8u, v4);
      v29 = v18;
      ToSetTimeout(0x1D4C0u);
      v19 = (const unsigned __int16 *)&pPassword;
      if ( v18 )
        v19 = v18;
      WlDisplayMessage(v19, String, 0, (unsigned int *)&StringSid);
      ToResetTimeout();
      if ( v18 )
        UHHeapFree(&v29);
      UHHeapFree(&v31);
    }
  }
  v20 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v20);
  }
  result = 13LL;
  if ( qword_140079D30 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140079D30);
  return result;
}
