/*
 * XREFs of IppNotifyAddressChange @ 0x1C00164E0
 * Callers:
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00059FC (IppCommitSetAllLocalAddressParameters.c)
 *     IppDadComplete @ 0x1C00163A4 (IppDadComplete.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00190C0 (IppFindOrCreateLocalAddress.c)
 *     IppUpdateZoneIndices @ 0x1C001C000 (IppUpdateZoneIndices.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006C448 (IppHandleAddressLifetimeTimeout.c)
 *     IppDisconnectAddresses @ 0x1C00A51A0 (IppDisconnectAddresses.c)
 *     IppDadFailed @ 0x1C0174598 (IppDadFailed.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qbqqsq @ 0x1C0175B74 (McTemplateK0qbqqsq.c)
 */

__int64 __fastcall IppNotifyAddressChange(__int64 a1, int a2, char a3)
{
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 v8; // r9
  __int16 v9; // di
  UCHAR v10; // al
  __int64 v11; // r10
  __int64 v12; // rdx
  _DWORD *v13; // r8
  _BYTE v14[32]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v15[128]; // [rsp+70h] [rbp-A8h] BYREF

  result = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)result;
  if ( *(_DWORD *)(a1 + 104) != 4 )
    result = INETADDR_SETSOCKADDR(
               *(_WORD *)(*(_QWORD *)(v7 + 40) + 28LL),
               (__int64)v14,
               **(__int128 ***)(a1 + 16),
               *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
               0);
  if ( (*(_BYTE *)(v7 + 64) & 0x40) != 0 )
  {
    result = (__int64)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    if ( result )
    {
      *(_QWORD *)(result + 16) = a1;
      *(_QWORD *)(result + 8) = IppNotifyAddressChangeAtPassive;
      *(_DWORD *)(result + 24) = a2;
      v8 = *(_QWORD *)(a1 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v8
                                        + (unsigned int)(*(_DWORD *)(v8 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v8 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 24), 2uLL);
      result = NetioInsertWorkQueue(v7 + 80, result);
      if ( (dword_1C01F6F38 & 0x400000) != 0 )
      {
        v9 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
        result = INETADDR_SETSOCKADDR(v9, (__int64)v15, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x400000) != 0 )
        {
          v10 = SOCKADDR_SIZE(v9);
          return McTemplateK0qbqqsq(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   v12,
                   (_DWORD)v13,
                   v10,
                   (__int64)v15,
                   *(_DWORD *)(v11 + 8),
                   *v13,
                   *(_QWORD *)(v12 + 8),
                   a3);
        }
      }
    }
  }
  return result;
}
