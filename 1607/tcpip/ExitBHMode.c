/*
 * XREFs of ExitBHMode @ 0x1C00C2DFC
 * Callers:
 *     TcpExitBHModeDuetoTimeout @ 0x1C00C2D24 (TcpExitBHModeDuetoTimeout.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00C2D88 (TcpExitBHModeDuetoAckRcved.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C0135694 (TcpExitBHModeDuetoNextHopChange.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C00842C8 (InetQueryPathInfoAf.c)
 *     InetSetSessionInformationAf @ 0x1C0084858 (InetSetSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall ExitBHMode(__int64 a1)
{
  __int64 v1; // rsi
  __int64 *v3; // rax
  __int64 v4; // r8
  int v5; // ebx
  int PathInfoAf; // eax
  char v7; // cl
  __int64 v8; // rcx
  int v9; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v10; // [rsp+C8h] [rbp-A0h] BYREF
  _QWORD v11[16]; // [rsp+D0h] [rbp-98h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v1 + 24) == 2 )
  {
    memset(v11, 0, sizeof(v11));
    v3 = *(__int64 **)(a1 + 24);
    v4 = *(_QWORD *)(a1 + 640);
    v5 = 1;
    v9 = 1;
    InetSetSessionInformationAf(
      v1,
      *(_QWORD *)(a1 + 648),
      v4,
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
                   *(_QWORD *)(a1 + 648),
                   *(_QWORD *)(a1 + 640),
                   (__int64)v11,
                   0LL);
    v7 = BYTE1(v11[14]);
    if ( PathInfoAf < 0 )
      v7 = 1;
    BYTE1(v11[14]) = v7;
    if ( !v7 && v9 )
      v5 = 0;
    v8 = v11[13];
    *(_DWORD *)(a1 + 588) ^= (*(_DWORD *)(a1 + 588) ^ (v5 << 20)) & 0x100000;
    if ( v8 )
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))();
  }
}
