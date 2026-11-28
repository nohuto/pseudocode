/*
 * XREFs of ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14000DBE0
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400108D0 (-WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B250 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     WluiReleaseContext @ 0x140016230 (WluiReleaseContext.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiReportResult @ 0x140028210 (WluiReportResult.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     ?SetDisplayHomeHub@CSession@@QEAAXH@Z @ 0x140038BB8 (-SetDisplayHomeHub@CSession@@QEAAXH@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140066B98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall Logon_ReportSuccessResult(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  struct CUser *v5; // r12
  BOOL v6; // r15d
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 v9; // rcx
  LPWSTR v10; // r11
  LPWSTR v11; // rdx
  __int64 v12; // rax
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
  int v23; // [rsp+40h] [rbp-308h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-300h] BYREF
  LPWSTR StringSid; // [rsp+50h] [rbp-2F8h] BYREF
  WCHAR *v26; // [rsp+58h] [rbp-2F0h]
  __int64 v27; // [rsp+60h] [rbp-2E8h]
  LPWSTR v28; // [rsp+68h] [rbp-2E0h]
  __int64 v29; // [rsp+70h] [rbp-2D8h]
  __int64 v30; // [rsp+78h] [rbp-2D0h]
  unsigned __int16 *v31; // [rsp+80h] [rbp-2C8h] BYREF
  const unsigned __int16 *v32; // [rsp+88h] [rbp-2C0h] BYREF
  __int128 v33; // [rsp+90h] [rbp-2B8h]
  __int64 v34; // [rsp+A0h] [rbp-2A8h]
  __int128 v35; // [rsp+A8h] [rbp-2A0h]
  __int64 v36; // [rsp+B8h] [rbp-290h]
  __int128 v37; // [rsp+C0h] [rbp-288h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-278h]
  __int128 v39; // [rsp+E0h] [rbp-268h] BYREF
  __int64 v40; // [rsp+F0h] [rbp-258h]
  _BYTE v41[528]; // [rsp+100h] [rbp-248h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  LODWORD(v4) = 0;
  lpMem = 0LL;
  v23 = 0;
  if ( a2 )
    v5 = *(struct CUser **)(v3 + 32);
  else
    v5 = *(struct CUser **)(v3 + 24);
  s_xLockoutData = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  v33 = 0uLL;
  v34 = 0LL;
  v37 = 0uLL;
  v38 = 0LL;
  ToSetTimeout(120000LL, &v37);
  v6 = a2 != 0;
  v23 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 148LL) != 1 && (unsigned __int8)IsWinLogonExtPresent() )
  {
    if ( a2 )
      v7 = *(_QWORD *)(v3 + 32);
    else
      v7 = *(_QWORD *)(v3 + 24);
    v8 = 0LL;
    memset_0(v41, 0, 0x208uLL);
    if ( v7 )
    {
      if ( ConvertSidToStringSidW(*(PSID *)(v7 + 160), &StringSid) )
      {
        v9 = 2147483646LL;
        v30 = 2147483646LL;
        v10 = StringSid;
        v11 = StringSid;
        v28 = StringSid;
        v12 = 260LL;
        v29 = 260LL;
        v13 = (WCHAR *)v41;
        v26 = (WCHAR *)v41;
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
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            11LL,
            &WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
            LastError);
        }
        GetLastError();
      }
      v4 = *(_QWORD *)(v7 + 96);
      v8 = *(_QWORD *)(v7 + 112);
    }
    WluiReportResult(
      v6,
      *(_DWORD *)(v3 + 44),
      *(_DWORD *)(v3 + 48),
      v4,
      v8,
      (__int64)v41,
      (__int64)&lpMem,
      (__int64)&v23);
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  ToResetTimeout();
  if ( v23 == 3 )
    CSession::SetDisplayHomeHub(*(CSession **)(v3 + 16), 1);
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 148LL) != 1 && (unsigned __int8)IsWinLogonExtPresent() )
    WluiReleaseContext();
  v15 = *(_DWORD *)(v3 + 52);
  if ( v15 )
  {
    String = AllocAndLoadString(v15, v5);
    v32 = String;
    if ( String )
    {
      v18 = AllocAndLoadString(0x3E8u, v5);
      v31 = v18;
      v35 = 0uLL;
      v36 = 0LL;
      v39 = 0uLL;
      v40 = 0LL;
      ToSetTimeout(120000LL, &v39);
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
  if ( qword_140097430 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
  return result;
}
