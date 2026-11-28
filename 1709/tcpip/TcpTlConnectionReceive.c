/*
 * XREFs of TcpTlConnectionReceive @ 0x1C005B750
 * Callers:
 *     <none>
 * Callees:
 *     TcpRequestReceive @ 0x1C005B850 (TcpRequestReceive.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A6E70 (TcpDeliverLoopbackDataToClient.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall TcpTlConnectionReceive(PKSPIN_LOCK SpinLock, __int64 a2)
{
  PKSPIN_LOCK v5; // rbp
  KIRQL v6; // al
  KIRQL v7; // r15
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  unsigned int v10; // ebx
  int v11; // ecx

  if ( (*((_BYTE *)SpinLock + 610) & 2) == 0 )
    return TcpRequestReceive(SpinLock);
  v5 = SpinLock + 47;
  v6 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v7 = v6;
  if ( (SpinLock[15] & 2) != 0 )
  {
    v11 = *((_DWORD *)SpinLock + 29);
    if ( (v11 & 0x200) != 0 )
    {
      v10 = -1073741299;
    }
    else if ( (v11 & 0x400) != 0 || (v11 & 0x100) == 0 )
    {
      v10 = -1073741247;
    }
    else
    {
      v10 = 0;
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    KeReleaseSpinLock(SpinLock, v6);
  }
  else
  {
    v8 = (_QWORD *)FsbAllocateAtDpcLevel(qword_1C01F7408);
    v9 = v8;
    if ( v8 )
    {
      memset(v8, 0, 0x50uLL);
      *v9 = *(_QWORD *)a2;
      v9[1] = *(_QWORD *)(a2 + 8);
      *((_DWORD *)v9 + 4) = *(_DWORD *)(a2 + 16);
      v9[3] = *(_QWORD *)(a2 + 24);
      *((_DWORD *)v9 + 8) = *(_DWORD *)(a2 + 32);
      v9[5] = *(_QWORD *)(a2 + 40);
      v9[7] = 0LL;
      if ( v5[1] )
        *(_QWORD *)(v5[2] + 72) = v9;
      else
        v5[1] = (KSPIN_LOCK)v9;
      v5[2] = (KSPIN_LOCK)v9;
      TcpDeliverLoopbackDataToClient(SpinLock);
      KeReleaseSpinLock(SpinLock, v7);
      return 259;
    }
    else
    {
      KeReleaseSpinLock(SpinLock, v7);
      return (unsigned int)-1073741801;
    }
  }
  return v10;
}
