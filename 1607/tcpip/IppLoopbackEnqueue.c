/*
 * XREFs of IppLoopbackEnqueue @ 0x1C008D828
 * Callers:
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppPopGenericList @ 0x1C00AB0D8 (IppPopGenericList.c)
 *     IppInspectLocalPacketsOut @ 0x1C013CC34 (IppInspectLocalPacketsOut.c)
 */

void __fastcall IppLoopbackEnqueue(__int64 a1, __int64 a2, char a3)
{
  int v3; // r14d
  __int64 i; // r15
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // rax
  int v10; // r9d
  _QWORD *v11; // rdi
  KIRQL v12; // al
  KIRQL v13; // di
  PVOID Context; // [rsp+28h] [rbp-29h]
  int v15; // [rsp+40h] [rbp-11h]
  int v16; // [rsp+60h] [rbp+Fh]
  _QWORD *v17; // [rsp+78h] [rbp+27h] BYREF
  _QWORD *v18; // [rsp+80h] [rbp+2Fh]
  __int64 Parameter; // [rsp+88h] [rbp+37h] BYREF
  KIRQL v20; // [rsp+90h] [rbp+3Fh]

  v3 = 0;
  v17 = 0LL;
  v18 = &v17;
  for ( i = a1; ; a1 = i )
  {
    v9 = IppPopGenericList(a1);
    v11 = (_QWORD *)v9;
    if ( !v9 )
      break;
    v7 = *(_QWORD *)(*(_QWORD *)(v9 + 208) + 8LL);
    *(_BYTE *)(v9 + 177) &= ~0x40u;
    if ( a3 )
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
      v18 = v11;
      *(_QWORD *)(v11[1] + 272LL) = *(unsigned int *)(v7 + 8);
    }
    else
    {
      if ( (unsigned int)(v8 - 1) <= 1 )
        *(_DWORD *)(v11[1] + 140LL) = -1073741285;
      IppCompleteAndFreePacketList(v11, 0);
    }
  }
  if ( v17 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 18144));
    v13 = v12;
    if ( *(_DWORD *)(a2 + 18152) <= *(_DWORD *)(a2 + 17612) )
    {
      if ( v17 )
      {
        **(_QWORD **)(a2 + 18136) = v17;
        *(_QWORD *)(a2 + 18136) = v18;
      }
      *(_DWORD *)(a2 + 18152) += v3;
      if ( !*(_BYTE *)(a2 + 18168) && !*(_BYTE *)(a2 + 18169) )
      {
        Context = *(PVOID *)(a2 + 18176);
        *(_BYTE *)(a2 + 18169) = 1;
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
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 18144), v13);
  }
}
