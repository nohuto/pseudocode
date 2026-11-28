/*
 * XREFs of ExitBHMode @ 0x1C00B87E0
 * Callers:
 *     TcpExitBHModeDuetoTimeout @ 0x1C00B8708 (TcpExitBHModeDuetoTimeout.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00B876C (TcpExitBHModeDuetoAckRcved.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C012D0C4 (TcpExitBHModeDuetoNextHopChange.c)
 * Callees:
 *     InetSetSessionInformationAf @ 0x1C00A02D0 (InetSetSessionInformationAf.c)
 *     InetQueryPathInfoAf @ 0x1C00B89A4 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall ExitBHMode(__int64 a1)
{
  __int64 v1; // rsi
  __int64 *v3; // rax
  int v4; // ebx
  __int64 v5; // r8
  int PathInfoAf; // eax
  char v7; // cl
  __int64 v8; // rcx
  int v9; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v10; // [rsp+C8h] [rbp-A0h] BYREF
  _QWORD v11[16]; // [rsp+D0h] [rbp-98h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v1 + 24) == 2 )
  {
    memset(v11, 0, 120);
    v3 = *(__int64 **)(a1 + 24);
    v4 = 1;
    v5 = *(_QWORD *)(a1 + 632);
    v9 = 1;
    InetSetSessionInformationAf(
      v1,
      *(_QWORD *)(a1 + 640),
      v5,
      **(_QWORD **)(*v3 + 8),
      ***(_DWORD ***)(*v3 + 8),
      *v3,
      0LL,
      0LL,
      0LL,
      0,
      0xEu,
      (__int64)&v9,
      4,
      0LL,
      0,
      &v10,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    PathInfoAf = InetQueryPathInfoAf(
                   *(_QWORD *)(a1 + 16),
                   *(_QWORD *)(a1 + 24),
                   *(_QWORD *)(a1 + 640),
                   *(_QWORD *)(a1 + 632),
                   (__int64)v11,
                   0LL);
    v7 = BYTE1(v11[13]);
    if ( PathInfoAf < 0 )
      v7 = 1;
    BYTE1(v11[13]) = v7;
    if ( !v7 && v9 )
      v4 = 0;
    v8 = v11[12];
    *(_DWORD *)(a1 + 580) ^= (*(_DWORD *)(a1 + 580) ^ (v4 << 20)) & 0x100000;
    if ( v8 )
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))();
  }
}
