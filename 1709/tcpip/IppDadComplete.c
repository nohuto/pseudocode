/*
 * XREFs of IppDadComplete @ 0x1C00163A4
 * Callers:
 *     IppAddressSetTimeout @ 0x1C001F9CC (IppAddressSetTimeout.c)
 *     IppProcessDadCompletion @ 0x1C00BAD50 (IppProcessDadCompletion.c)
 * Callees:
 *     IppStopLinkLocalAddressConfiguration @ 0x1C0013CB0 (IppStopLinkLocalAddressConfiguration.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0016350 (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C00164E0 (IppNotifyAddressChange.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0018D88 (IppTraceDadStateChangeEvent.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0068A00 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006C448 (IppHandleAddressLifetimeTimeout.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qsqqbqqbqq @ 0x1C0173698 (McTemplateK0qsqqbqqbqq.c)
 */

__int64 __fastcall IppDadComplete(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  char v13; // al
  __int64 v14; // rax
  _BYTE v15[32]; // [rsp+70h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)v3;
  IppScheduleActiveReferenceProcessing(v3, a1, 1, 12, 1);
  if ( Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    if ( *(int **)(*(_QWORD *)v3 + 40LL) == &Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_BYTE *)(v3 + 404) & 2) == 0 )
      {
        goto LABEL_2;
      }
      v14 = *(_QWORD *)(*(_QWORD *)(v7 + 40) + 8LL);
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_BYTE *)(v3 + 404) & 2) == 0 )
      {
        goto LABEL_2;
      }
      v8 = *(_QWORD *)(v7 + 40);
      v14 = *(_QWORD *)(v8 + 8);
    }
    McTemplateK0qsqqbqqbqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_SUCCESSFUL,
      v8,
      *(_DWORD *)(v3 + 8),
      v14);
  }
LABEL_2:
  v9 = *(unsigned int *)(a1 + 104);
  if ( (int)v9 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v9, 4LL, a3);
    v11 = *(_QWORD *)(a1 + 8);
    v12 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 104) = 4;
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 28LL),
      (__int64)v15,
      *(__int128 **)v12,
      *(_DWORD *)(v12 + 8),
      0);
    v13 = *(_BYTE *)(v3 + 402);
    ++*(_DWORD *)(v3 + 592);
    if ( ((v13 & 2) == 0 || (v13 & 1) != 0) && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0LL) < 0 )
      return IppRemoveLocalAddressUnderLock(a1, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 20));
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *(_DWORD *)(v3 + 536) == 1 )
    IppStopLinkLocalAddressConfiguration(v3);
  IppNotifyAddressChange(a1, 0LL, 2LL);
  return IppHandleAddressLifetimeTimeout(a1, a2);
}
