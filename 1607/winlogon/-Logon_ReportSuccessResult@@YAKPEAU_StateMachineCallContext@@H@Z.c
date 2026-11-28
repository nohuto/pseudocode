/*
 * XREFs of ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140007BA0
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008960 (-WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045950 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     WluiReportResult @ 0x14000C414 (WluiReportResult.c)
 *     WluiReleaseContext @ 0x14000E0B0 (WluiReleaseContext.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400605CC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall Logon_ReportSuccessResult(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rsi
  struct CUser *v4; // r12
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
  unsigned int v15; // ecx
  DWORD LastError; // eax
  const unsigned __int16 *String; // rdi
  unsigned __int16 *v18; // rbx
  const unsigned __int16 *v19; // rcx
  void *v20; // rbx
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  int v23; // [rsp+40h] [rbp-298h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-290h] BYREF
  LPWSTR StringSid; // [rsp+50h] [rbp-288h] BYREF
  WCHAR *v26; // [rsp+58h] [rbp-280h]
  __int64 v27; // [rsp+60h] [rbp-278h]
  LPWSTR v28; // [rsp+68h] [rbp-270h]
  __int64 v29; // [rsp+70h] [rbp-268h]
  __int64 v30; // [rsp+78h] [rbp-260h]
  unsigned __int16 *v31; // [rsp+80h] [rbp-258h] BYREF
  const unsigned __int16 *v32; // [rsp+88h] [rbp-250h] BYREF
  _BYTE v33[528]; // [rsp+90h] [rbp-248h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  lpMem = 0LL;
  v23 = 0;
  if ( a2 )
    v4 = *(struct CUser **)(v3 + 32);
  else
    v4 = *(struct CUser **)(v3 + 24);
  s_xLockoutData = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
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
    LODWORD(v7) = 0;
    v8 = 0LL;
    memset_0(v33, 0, 0x208uLL);
    if ( v6 )
    {
      if ( ConvertSidToStringSidW(*(PSID *)(v6 + 152), &StringSid) )
      {
        v9 = 2147483646LL;
        v30 = 2147483646LL;
        v10 = StringSid;
        v11 = StringSid;
        v28 = StringSid;
        v12 = 260LL;
        v29 = 260LL;
        v13 = (WCHAR *)v33;
        v26 = (WCHAR *)v33;
        v14 = 0LL;
        v27 = 0LL;
        while ( v12 )
        {
          if ( !v9 || !*v11 )
            goto LABEL_16;
          *v13++ = *v11;
          v26 = v13;
          v28 = ++v11;
          v29 = --v12;
          v30 = --v9;
          v27 = ++v14;
        }
        v26 = --v13;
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
            &WPP_652135dab0da3a0a26c1fb064ade2008_Traceguids,
            LastError);
        }
        GetLastError();
      }
      v7 = *(_QWORD *)(v6 + 96);
      v8 = *(_QWORD *)(v6 + 112);
    }
    WluiReportResult(
      v5,
      *(_DWORD *)(v3 + 44),
      *(_DWORD *)(v3 + 48),
      v7,
      v8,
      (__int64)v33,
      (__int64)&lpMem,
      (__int64)&v23);
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 148LL) != 1 && (unsigned __int8)IsWinLogonExtPresent() )
    WluiReleaseContext();
  v15 = *(_DWORD *)(v3 + 52);
  if ( v15 )
  {
    String = AllocAndLoadString(v15, v4);
    v32 = String;
    if ( String )
    {
      v18 = AllocAndLoadString(0x3E8u, v4);
      v31 = v18;
      ToSetTimeout(0x1D4C0u);
      v19 = (const unsigned __int16 *)&pPassword;
      if ( v18 )
        v19 = v18;
      WlDisplayMessage(v19, String, 0, (unsigned int *)&StringSid);
      ToResetTimeout();
      if ( v18 )
        UHHeapFree(&v31);
      UHHeapFree(&v32);
    }
  }
  v20 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v20);
  }
  result = 13LL;
  if ( qword_140090060 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140090060);
  return result;
}
