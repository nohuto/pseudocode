/*
 * XREFs of WfpAleCompleteOperation @ 0x1C013FA40
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     FwppGetPacketInfo @ 0x1C007D8F4 (FwppGetPacketInfo.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00A4A14 (IppInspectReferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0119BE0 (TcpInspectFindAndReferenceTcb.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C013A8A4 (WfpAleDuplicateAleIpsecContext.c)
 */

__int64 __fastcall WfpAleCompleteOperation(__int64 a1, __int64 a2)
{
  _QWORD *PacketInfo; // rax
  _QWORD *v4; // rdi
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  _LIST_ENTRY **v8; // rax
  __int64 v9; // rsi
  _LIST_ENTRY *v10; // rcx
  __int64 result; // rax
  __int64 (__fastcall *v12)(__int64, _QWORD); // rax
  _QWORD v13[3]; // [rsp+38h] [rbp-80h] BYREF
  _BYTE Source2[80]; // [rsp+50h] [rbp-68h] BYREF

  if ( a2 )
  {
    PacketInfo = FwppGetPacketInfo(a2);
    v4 = PacketInfo;
    if ( PacketInfo )
    {
      if ( PacketInfo != MmBadPointer )
      {
        memset(Source2, 0, sizeof(Source2));
        if ( RtlCompareMemory((const void *)(a1 + 80), Source2, 0x50uLL) != 80 )
        {
          WfpAleDuplicateAleIpsecContext(a1 + 80, (__int64)(v4 + 22));
          _InterlockedIncrement(&gAleASyncCount);
        }
        v5 = *(_DWORD *)(a1 + 12);
        if ( v5 == 5 )
        {
          v6 = *(_QWORD *)(a1 + 216);
          v4[37] = v6;
          v13[1] = 0LL;
          v13[2] = 0LL;
          v13[0] = v6;
          IppInspectReferenceLocalAddress(0, 0LL, (__int64)v13);
          *((_WORD *)v4 + 152) = *(_WORD *)(a1 + 224);
          v7 = *(_QWORD *)(a1 + 200);
          v4[39] = v7;
          WfpAleIncrementWaitRefEx(v7 + 104, 1);
          _InterlockedIncrement(&gAleASyncCount);
        }
        else if ( v5 == 3 )
        {
          v8 = TcpInspectFindAndReferenceTcb(
                 *(_WORD *)(a1 + 208),
                 *(_QWORD *)(a1 + 216),
                 (_LIST_ENTRY **)(a1 + 226),
                 *(_WORD *)(a1 + 242),
                 *(_WORD *)(a1 + 224));
          v9 = (__int64)v8;
          if ( v8 )
          {
            v10 = v8[79];
            if ( v10 )
            {
              WfpAleIncrementWaitRefEx((__int64)&v10[6].Blink, 1);
              v4[39] = *(_QWORD *)(v9 + 632);
              _InterlockedIncrement(&gAleASyncCount);
            }
            TcpDereferenceTcb(v9);
          }
        }
      }
    }
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 76), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 24);
    *(_BYTE *)(a1 + 73) = 0;
    return v12(a1, 0LL);
  }
  return result;
}
