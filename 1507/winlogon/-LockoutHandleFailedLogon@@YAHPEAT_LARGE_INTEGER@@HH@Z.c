/*
 * XREFs of ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x14003D6F0
 * Callers:
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CEA0 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400405D0 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400098E0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140051404 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall LockoutHandleFailedLogon(PLARGE_INTEGER Time, int a2, int a3)
{
  __int64 v3; // rsi
  HANDLE v6; // rdi
  const unsigned __int16 *v7; // rbx
  __int64 result; // rax
  ULONG v9; // [rsp+58h] [rbp-19h] BYREF
  ULONG SecondsSince1980; // [rsp+5Ch] [rbp-15h] BYREF
  char v11[8]; // [rsp+60h] [rbp-11h] BYREF
  const unsigned __int16 *v12; // [rsp+68h] [rbp-9h] BYREF
  LPCWSTR Strings; // [rsp+70h] [rbp-1h] BYREF
  unsigned __int16 v14[8]; // [rsp+78h] [rbp+7h] BYREF
  __int64 v15; // [rsp+88h] [rbp+17h]
  __int64 v16; // [rsp+90h] [rbp+1Fh]
  __int64 v17; // [rsp+98h] [rbp+27h]
  __int16 v18; // [rsp+A0h] [rbp+2Fh]

  v3 = *(&s_xLockoutData + 1);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  ++s_xLockoutData;
  *(_OWORD *)v14 = *(_OWORD *)L"Console";
  if ( s_xLockoutData > 5u )
  {
    SecondsSince1980 = 0;
    v9 = 0;
    if ( !a2 && a3 )
    {
      v6 = RegisterEventSourceW(0LL, L"TermService");
      if ( v6 )
      {
        v12 = (const unsigned __int16 *)WLAlloc(0x8F8uLL);
        v7 = v12;
        if ( v12 )
        {
          if ( IsWinStationGetAllUserSessionsPresent() )
          {
            if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 6LL, v12, 1216, v11) )
              StringCchCopyW(v14, 0x15uLL, v7 + 2);
          }
          Strings = (LPCWSTR)v14;
          ReportEventW(v6, 4u, 0, 0x400003F4u, 0LL, 1u, 0, &Strings, 0LL);
          UHHeapFree((LPVOID *)&v12);
        }
        DeregisterEventSource(v6);
      }
      return 0LL;
    }
    s_xLockoutData = 6;
    if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&s_xLockoutData + *(&s_xLockoutData + 1) + 1, &SecondsSince1980)
      || !RtlTimeToSecondsSince1980(Time, &v9)
      || v9 - SecondsSince1980 < 0x3C )
    {
      WlDisplayStatusByResourceId(0x3EAu, 2u, 0x10u, 0LL);
      Sleep(0x7530u);
      if ( !a3 )
        return 0LL;
    }
  }
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 2) = Time->LowPart;
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 3) = Time->HighPart;
  result = 1LL;
  *(&s_xLockoutData + 1) = (*(&s_xLockoutData + 1) + 6) % 5u;
  return result;
}
