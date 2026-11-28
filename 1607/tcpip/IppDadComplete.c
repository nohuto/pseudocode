/*
 * XREFs of IppDadComplete @ 0x1C00AAB28
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0024630 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C00AC5D0 (IppRestartDad.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C002670C (IppHandleAddressLifetimeTimeout.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C009324C (IppStopLinkLocalAddressConfiguration.c)
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     IppGetEffectiveDadState @ 0x1C00A6AA8 (IppGetEffectiveDadState.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00A9CB4 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C00AAD04 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00AB36C (IppScheduleActiveReferenceProcessing.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qsqqbqqbq @ 0x1C0163768 (Template_qsqqbqqbq.c)
 */

void __fastcall IppDadComplete(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rsi
  __int64 v7; // r8
  const struct _TlgProvider_t *v8; // rcx
  char v9; // al
  const GUID *v10; // r8
  TraceLoggingHProvider v11; // rcx
  LPCGUID v12; // r9
  __int64 v13; // r8
  __int64 v14; // [rsp+40h] [rbp-C0h]
  int v15; // [rsp+60h] [rbp-A0h] BYREF
  int EffectiveDadState; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v17[40]; // [rsp+68h] [rbp-98h] BYREF
  char pData[32]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *p_Data2; // [rsp+B0h] [rbp-50h]
  __int64 v20; // [rsp+B8h] [rbp-48h]
  _QWORD *v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  _BYTE *v23; // [rsp+D0h] [rbp-30h]
  _QWORD v24[5]; // [rsp+D8h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  LOBYTE(a3) = 1;
  v6 = *(_QWORD *)v3;
  IppScheduleActiveReferenceProcessing(v3, a1, a3, 12LL);
  if ( Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    if ( *(int **)(*(_QWORD *)v3 + 40LL) == &Ipv4Global )
    {
      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0) )
        Template_qsqqbqqbq(
          **(_QWORD **)(a1 + 16),
          &IP_DAD_SUCCESSFUL,
          v7,
          *(unsigned int *)(v3 + 8),
          *(_QWORD *)(*(_QWORD *)(v6 + 40) + 8LL),
          0,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4);
    }
    else if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0) )
    {
      Template_qsqqbqqbq(
        *(_QWORD *)(a1 + 16),
        &IP_DAD_SUCCESSFUL,
        *(_QWORD *)(v6 + 40),
        *(unsigned int *)(v3 + 8),
        *(_QWORD *)(*(_QWORD *)(v6 + 40) + 8LL),
        0,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6);
    }
  }
  if ( *(int *)(a1 + 104) < 3 )
  {
    *(_DWORD *)(a1 + 104) = 4;
    if ( (dword_1C01CFF34 & 2) != 0 )
    {
      if ( *(int **)(*(_QWORD *)v3 + 40LL) == &Ipv4Global )
      {
        if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0) )
        {
          LODWORD(v14) = 0;
          Template_qsqqbqqbq(
            **(_QWORD **)(a1 + 16),
            &IP_ADDRESS_STATE_PREFERRED,
            v7,
            *(unsigned int *)(v3 + 8),
            *(_QWORD *)(*(_QWORD *)(v6 + 40) + 8LL),
            0,
            0,
            0LL,
            v14,
            ***(_DWORD ***)(a1 + 16),
            0LL,
            4);
        }
      }
      else if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0) )
      {
        v13 = *(_QWORD *)(v6 + 40);
        LODWORD(v14) = *(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 6LL);
        Template_qsqqbqqbq(
          *(_QWORD *)(a1 + 16),
          &IP_ADDRESS_STATE_PREFERRED,
          v13,
          *(unsigned int *)(v3 + 8),
          *(_QWORD *)(v13 + 8),
          0,
          0,
          0LL,
          v14,
          0,
          **(_QWORD **)(a1 + 16),
          6);
      }
    }
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL),
      (__int64)v17,
      **(int ***)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( (unsigned int)dword_1C01C8AC0 > 5 && TlgKeywordOn(v8, 0x200000000000uLL) )
    {
      v15 = *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
      EffectiveDadState = IppGetEffectiveDadState(a1);
      p_Data2 = &v10[3].Data2;
      v21 = v24;
      v23 = v17;
      v24[1] = &v15;
      v24[3] = &EffectiveDadState;
      v20 = 16LL;
      v22 = 2LL;
      v24[0] = 28LL;
      v24[2] = 4LL;
      v24[4] = 4LL;
      TlgWrite(v11, &unk_1C01A30BA, v10, v12, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v9 = *(_BYTE *)(v3 + 402);
    ++*(_DWORD *)(v3 + 592);
    if ( (v9 & 3) != 2 && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0) < 0 )
    {
      IppRemoveLocalAddressUnderLock(a1, 0LL);
      return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 20));
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *(_DWORD *)(v3 + 536) == 1 )
    IppStopLinkLocalAddressConfiguration(v3);
  IppNotifyAddressChange(a1, 0LL);
  IppHandleAddressLifetimeTimeout(a1, a2);
}
