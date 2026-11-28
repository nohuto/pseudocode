/*
 * XREFs of IppNotifyAddressChange @ 0x1C00AAD04
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C002670C (IppHandleAddressLifetimeTimeout.c)
 *     IppDisconnectAddresses @ 0x1C007B638 (IppDisconnectAddresses.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00A1780 (IppCommitSetAllLocalAddressParameters.c)
 *     IppUpdateZoneIndices @ 0x1C00A7364 (IppUpdateZoneIndices.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     IppDadComplete @ 0x1C00AAB28 (IppDadComplete.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C0164438 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     IppGetEffectiveDadState @ 0x1C00A6AA8 (IppGetEffectiveDadState.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qsqqbqqbq @ 0x1C0163768 (Template_qsqqbqqbq.c)
 *     WPP_SF_D_IPV4_l @ 0x1C016596C (WPP_SF_D_IPV4_l.c)
 *     WPP_SF_D_IPV6_l @ 0x1C0165A28 (WPP_SF_D_IPV6_l.c)
 */

__int64 __fastcall IppNotifyAddressChange(__int64 a1, int a2, int a3)
{
  __int64 *v3; // rdi
  int v4; // r9d
  __int64 v7; // rsi
  __int64 result; // rax
  __int64 v9; // r10
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  TraceLoggingHProvider v12; // rcx
  LPCGUID v13; // r9
  __int64 v14; // r8
  int v15; // [rsp+68h] [rbp-A0h] BYREF
  int EffectiveDadState; // [rsp+6Ch] [rbp-9Ch] BYREF
  _BYTE v17[40]; // [rsp+70h] [rbp-98h] BYREF
  char pData[32]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 *p_Data2; // [rsp+B8h] [rbp-50h]
  __int64 v20; // [rsp+C0h] [rbp-48h]
  _QWORD *v21; // [rsp+C8h] [rbp-40h]
  __int64 v22; // [rsp+D0h] [rbp-38h]
  _BYTE *v23; // [rsp+D8h] [rbp-30h]
  _QWORD v24[5]; // [rsp+E0h] [rbp-28h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 104);
  v7 = *v3;
  if ( v4 != 4 )
  {
    if ( (dword_1C01CFF34 & 2) != 0 )
    {
      v14 = *(_QWORD *)(v7 + 40);
      if ( (int *)v14 == &Ipv4Global )
      {
        if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)v3 + 404) & 2) != 0) )
          Template_qsqqbqqbq(
            **(_QWORD **)(a1 + 16),
            &IP_ADDRESS_STATE_NONPREFERRED,
            v14,
            *((unsigned int *)v3 + 2),
            *(_QWORD *)(v14 + 8),
            v4,
            0,
            0LL,
            0,
            ***(_DWORD ***)(a1 + 16),
            0LL,
            4);
      }
      else if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)v3 + 404) & 2) != 0) )
      {
        Template_qsqqbqqbq(
          *(_QWORD *)(a1 + 16),
          &IP_ADDRESS_STATE_NONPREFERRED,
          v14,
          *((unsigned int *)v3 + 2),
          *(_QWORD *)(v14 + 8),
          v4,
          0,
          0LL,
          *(unsigned __int16 *)(*(_QWORD *)(v14 + 16) + 6LL),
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
    if ( (unsigned int)dword_1C01C8AC0 > 5 && TlgKeywordOn(v10, 0x200000000000uLL) )
    {
      v15 = *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
      EffectiveDadState = IppGetEffectiveDadState(a1);
      p_Data2 = &v11[3].Data2;
      v21 = v24;
      v23 = v17;
      v24[1] = &v15;
      v24[3] = &EffectiveDadState;
      v20 = 16LL;
      v22 = 2LL;
      v24[0] = 28LL;
      v24[2] = 4LL;
      v24[4] = 4LL;
      TlgWrite(v12, &unk_1C01A3119, v11, v13, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(int **)(v7 + 40) == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        result = WPP_SF_D_IPV4_l(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   (_DWORD)WPP_GLOBAL_Control,
                   a3,
                   *((_DWORD *)v3 + 2),
                   **(_QWORD **)(a1 + 16));
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        result = WPP_SF_D_IPV6_l(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   (_DWORD)WPP_GLOBAL_Control,
                   a3,
                   *((_DWORD *)v3 + 2),
                   **(_QWORD **)(a1 + 16));
    }
  }
  if ( (*(_BYTE *)(v7 + 64) & 0x40) != 0 )
  {
    result = (__int64)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    if ( result )
    {
      *(_QWORD *)(result + 16) = a1;
      *(_QWORD *)(result + 8) = IppNotifyAddressChangeAtPassive;
      *(_DWORD *)(result + 24) = a2;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      return NetioInsertWorkQueue(v7 + 80, v9);
    }
  }
  return result;
}
