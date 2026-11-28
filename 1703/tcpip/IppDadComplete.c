/*
 * XREFs of IppDadComplete @ 0x1C0090298
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0049888 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C008C708 (IppRestartDad.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C004F4F0 (IppHandleAddressLifetimeTimeout.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0089D44 (IppTraceDadStateChangeEvent.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C008B4D0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C008B9D8 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C008F9F8 (IppScheduleActiveReferenceProcessing.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C0092540 (IppStopLinkLocalAddressConfiguration.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qsqqbqqbqq @ 0x1C0168734 (Template_qsqqbqqbqq.c)
 */

void __fastcall IppDadComplete(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 v7; // rsi
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // r8
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // rax
  _BYTE v15[32]; // [rsp+70h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)v3;
  IppScheduleActiveReferenceProcessing(v3, a1, 1, 12, 1);
  if ( Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    if ( *(int **)(*(_QWORD *)v3 + 40LL) == &Ipv4Global )
    {
      if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v3 + 404) & 2) == 0 )
        goto LABEL_2;
      v13 = **(_QWORD **)(a1 + 16);
      v14 = *(_QWORD *)(*(_QWORD *)(v7 + 40) + 8LL);
    }
    else
    {
      if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v3 + 404) & 2) == 0 )
        goto LABEL_2;
      v8 = *(_QWORD *)(v7 + 40);
      v13 = *(_QWORD *)(a1 + 16);
      v14 = *(_QWORD *)(v8 + 8);
    }
    Template_qsqqbqqbqq(v13, (unsigned int)&IP_DAD_SUCCESSFUL, v8, *(_DWORD *)(v3 + 8), v14);
  }
LABEL_2:
  v9 = *(_DWORD *)(a1 + 104);
  if ( v9 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v9, 4, a3);
    v10 = *(_QWORD *)(a1 + 8);
    v11 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 104) = 4;
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 28LL),
      (__int64)v15,
      *(__int128 **)v11,
      *(_DWORD *)(v11 + 8),
      0);
    v12 = *(_BYTE *)(v3 + 402);
    ++*(_DWORD *)(v3 + 592);
    if ( (v12 & 3) != 2 && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0) < 0 )
    {
      IppRemoveLocalAddressUnderLock(a1, 0LL);
      return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 20));
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *(_DWORD *)(v3 + 536) == 1 )
    IppStopLinkLocalAddressConfiguration(v3);
  IppNotifyAddressChange(a1, 0, 2u);
  IppHandleAddressLifetimeTimeout(a1, a2);
}
