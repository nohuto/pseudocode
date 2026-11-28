/*
 * XREFs of ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003F260
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EEA0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002B854 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x14003F890 (-GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x140040288 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400402F0 (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004E460 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall DisplayDisconnectRefusedMessage(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  const unsigned __int16 *v2; // rdi
  unsigned int v5; // ebx
  int UserDisplayName; // eax
  unsigned __int16 *v7; // r15
  const unsigned __int16 *v8; // rbx
  unsigned __int16 *v9; // rax
  const unsigned __int16 *v10; // rsi
  SIZE_T v11; // r12
  void *v12; // rax
  unsigned __int16 *v14; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v18; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *String; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v21; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v22; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[8]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v24[1124]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v25[18]; // [rsp+4F4h] [rbp+3F4h] BYREF
  unsigned __int16 v26[28]; // [rsp+518h] [rbp+418h] BYREF

  v2 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  if ( IsWinStationGetAllUserSessionsPresent() )
  {
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 8LL, v24, 1216, v23) )
    {
      UserDisplayName = GetUserDisplayName(a1, v26, v25, &v15, &v19, &v14, &v16);
      v7 = v15;
      v5 = UserDisplayName;
      if ( UserDisplayName )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xE1u,
            (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
            UserDisplayName);
        }
      }
      else
      {
        String = AllocAndLoadString(0x3E8u, *((HANDLE **)a1 + 3));
        v8 = String;
        if ( String )
        {
          v9 = AllocAndLoadString(v14 != 0LL ? 2021 : 2101, *((HANDLE **)a1 + 3));
          v22 = v9;
          v10 = v9;
          if ( v9 )
          {
            StringCbLengthW(v9, 0x208uLL, &v17);
            v11 = v19 + v16 + v17 + 2;
            v12 = WLAlloc(v11);
            v18 = v12;
            v2 = (const unsigned __int16 *)v12;
            if ( v12 )
            {
              if ( v14 )
                StringCbPrintfW((wchar_t *)v12, v11, v10, v14, v7);
              else
                StringCbPrintfW((wchar_t *)v12, v11, v10, v7);
              v5 = WlDisplayMessage(v8, v2, 0, &v21);
            }
            else
            {
              v5 = 8;
            }
          }
          else
          {
            v5 = 8;
          }
          UHHeapFree((LPVOID *)&String);
          if ( v2 )
            UHHeapFree(&v18);
          if ( v10 )
            UHHeapFree((LPVOID *)&v22);
        }
        else
        {
          v5 = 8;
        }
      }
      if ( v7 && v26 != v7 )
        UHHeapFree((LPVOID *)&v15);
      if ( v14 && v25 != v14 )
        UHHeapFree((LPVOID *)&v14);
    }
    else
    {
      return GetLastError();
    }
  }
  else
  {
    return 50;
  }
  return v5;
}
