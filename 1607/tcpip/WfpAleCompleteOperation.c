/*
 * XREFs of WfpAleCompleteOperation @ 0x1C0148F40
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     FwppGetPacketInfo @ 0x1C0019364 (FwppGetPacketInfo.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00B0B60 (IppInspectReferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C011F5D0 (TcpInspectFindAndReferenceTcb.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0142C24 (WfpAleDuplicateAleIpsecContext.c)
 */

__int64 __fastcall WfpAleCompleteOperation(__int64 a1, __int64 a2)
{
  _QWORD *PacketInfo; // rax
  _QWORD *v4; // rdi
  __int64 v5; // r8
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rax
  _LIST_ENTRY **v9; // rax
  __int64 v10; // rsi
  _LIST_ENTRY *v11; // rcx
  __int64 result; // rax
  __int64 (__fastcall *v13)(__int64, _QWORD); // rax
  __int64 v14[3]; // [rsp+38h] [rbp-80h] BYREF
  _BYTE Source2[80]; // [rsp+50h] [rbp-68h] BYREF

  if ( a2 )
  {
    PacketInfo = FwppGetPacketInfo();
    v4 = PacketInfo;
    if ( PacketInfo )
    {
      if ( PacketInfo != MmBadPointer )
      {
        memset(Source2, 0, sizeof(Source2));
        if ( RtlCompareMemory((const void *)(a1 + 80), Source2, 0x50uLL) != 80 )
        {
          WfpAleDuplicateAleIpsecContext(a1 + 80, (__int64)(v4 + 22), v5);
          _InterlockedIncrement(&gAleASyncCount);
        }
        v6 = *(_DWORD *)(a1 + 12);
        if ( v6 == 5 )
        {
          v7 = *(_QWORD *)(a1 + 216);
          v4[37] = v7;
          v14[1] = 0LL;
          v14[2] = 0LL;
          v14[0] = v7;
          IppInspectReferenceLocalAddress(0, 0, v14);
          *((_WORD *)v4 + 152) = *(_WORD *)(a1 + 224);
          v8 = *(_QWORD *)(a1 + 200);
          v4[39] = v8;
          WfpAleIncrementWaitRefEx(v8 + 104, 1);
          _InterlockedIncrement(&gAleASyncCount);
        }
        else if ( v6 == 3 )
        {
          v9 = TcpInspectFindAndReferenceTcb(
                 *(_WORD *)(a1 + 208),
                 *(_QWORD *)(a1 + 216),
                 a1 + 226,
                 *(_WORD *)(a1 + 242),
                 *(_WORD *)(a1 + 224));
          v10 = (__int64)v9;
          if ( v9 )
          {
            v11 = v9[80];
            if ( v11 )
            {
              WfpAleIncrementWaitRefEx((__int64)&v11[6].Blink, 1);
              v4[39] = *(_QWORD *)(v10 + 640);
              _InterlockedIncrement(&gAleASyncCount);
            }
            TcpDereferenceTcb(v10);
          }
        }
      }
    }
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 76), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 24);
    *(_BYTE *)(a1 + 73) = 0;
    return v13(a1, 0LL);
  }
  return result;
}
