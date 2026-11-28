/*
 * XREFs of IppLoopbackEnqueue @ 0x1C008FC40
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     IppPopGenericList @ 0x1C008FFF0 (IppPopGenericList.c)
 *     IppInspectLocalPacketsOut @ 0x1C00B8560 (IppInspectLocalPacketsOut.c)
 */

void __fastcall IppLoopbackEnqueue(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  char v4; // r12
  __int64 i; // r15
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // rax
  int v10; // r9d
  __int64 v11; // rdi
  KIRQL v12; // al
  KIRQL v13; // di
  PVOID Context; // [rsp+28h] [rbp-29h]
  int v15; // [rsp+40h] [rbp-11h]
  int v16; // [rsp+60h] [rbp+Fh]
  __int64 v17; // [rsp+78h] [rbp+27h] BYREF
  __int64 *v18; // [rsp+80h] [rbp+2Fh]
  __int64 Parameter; // [rsp+88h] [rbp+37h] BYREF
  KIRQL v20; // [rsp+90h] [rbp+3Fh]

  v3 = 0;
  v17 = 0LL;
  v4 = a3;
  v18 = &v17;
  for ( i = a1; ; a1 = i )
  {
    v9 = IppPopGenericList(a1, a2, a3);
    v11 = v9;
    if ( !v9 )
      break;
    v7 = *(_QWORD *)(*(_QWORD *)(v9 + 208) + 8LL);
    *(_BYTE *)(v9 + 177) &= ~0x40u;
    if ( v4 )
    {
      LOBYTE(v10) = (*(_BYTE *)(v9 + 88) & 4) != 0;
      v8 = IppInspectLocalPacketsOut(
             &Ipv4Global != (int *)a2 ? 0x29 : 0,
             *(_QWORD *)(v9 + 216),
             (int)v9 + 224,
             v10,
             v7,
             0,
             1,
             v15,
             *(unsigned __int16 *)(v9 + 60),
             1500,
             v10,
             v16,
             *(_DWORD *)(v9 + 188),
             *(_QWORD *)(v9 + 8));
    }
    else
    {
      v8 = 0;
    }
    if ( v8 < 1 )
    {
      ++v3;
      *v18 = v11;
      v18 = (__int64 *)v11;
      *(_QWORD *)(*(_QWORD *)(v11 + 8) + 272LL) = *(unsigned int *)(v7 + 8);
    }
    else
    {
      if ( (unsigned int)(v8 - 1) <= 1 )
        *(_DWORD *)(*(_QWORD *)(v11 + 8) + 140LL) = -1073741285;
      IppCompleteAndFreePacketList(v11, 0);
    }
  }
  if ( v17 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 18168));
    v13 = v12;
    if ( *(_DWORD *)(a2 + 18176) <= *(_DWORD *)(a2 + 17632) )
    {
      if ( v17 )
      {
        **(_QWORD **)(a2 + 18160) = v17;
        *(_QWORD *)(a2 + 18160) = v18;
      }
      *(_DWORD *)(a2 + 18176) += v3;
      if ( !*(_BYTE *)(a2 + 18192) && !*(_BYTE *)(a2 + 18193) )
      {
        Context = *(PVOID *)(a2 + 18200);
        *(_BYTE *)(a2 + 18193) = 1;
        Parameter = a2;
        v20 = v12;
        KeExpandKernelStackAndCalloutEx(
          (PEXPAND_STACK_CALLOUT)IppLoopbackTransmitCalloutRoutine,
          &Parameter,
          0x4800uLL,
          0,
          Context);
      }
    }
    else
    {
      IppCompleteAndFreePacketList(v17, 1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 18168), v13);
  }
}
