/*
 * XREFs of IppLoopbackEnqueue @ 0x1C0063920
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 * Callees:
 *     IppPopGenericList @ 0x1C0063AD4 (IppPopGenericList.c)
 *     IppInspectLocalPacketsOut @ 0x1C0063AF8 (IppInspectLocalPacketsOut.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 */

void __fastcall IppLoopbackEnqueue(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rax
  int v7; // r9d
  __int64 *v8; // rbx
  __int64 v9; // rsi
  int v10; // eax
  KIRQL v11; // bl
  PVOID Context; // [rsp+20h] [rbp-78h]
  int v13; // [rsp+38h] [rbp-60h]
  int v14; // [rsp+58h] [rbp-40h]
  __int64 v15; // [rsp+70h] [rbp-28h] BYREF
  __int64 *v16; // [rsp+78h] [rbp-20h]
  __int64 Parameter; // [rsp+80h] [rbp-18h] BYREF
  KIRQL v18; // [rsp+88h] [rbp-10h]

  v15 = 0LL;
  v16 = &v15;
  while ( 1 )
  {
    v6 = IppPopGenericList(a1);
    v8 = (__int64 *)v6;
    if ( !v6 )
      break;
    v9 = *(_QWORD *)(*(_QWORD *)(v6 + 208) + 8LL);
    *(_BYTE *)(v6 + 177) &= ~0x40u;
    if ( a3 )
    {
      LOBYTE(v7) = (*(_BYTE *)(v6 + 88) & 4) != 0;
      v10 = IppInspectLocalPacketsOut(
              &Ipv4Global != (int *)a2 ? 0x29 : 0,
              *(_QWORD *)(v6 + 216),
              (int)v6 + 224,
              v7,
              v9,
              0,
              1,
              v13,
              *(unsigned __int16 *)(v6 + 60),
              1500,
              v7,
              v14,
              *(_DWORD *)(v6 + 188),
              *(_QWORD *)(v6 + 8));
    }
    else
    {
      v10 = 0;
    }
    if ( v10 >= 1 )
    {
      if ( (unsigned int)(v10 - 1) <= 1 )
        *(_DWORD *)(v8[1] + 140) = -1073741285;
      IppCompleteAndFreePacketList(v8, 0LL);
    }
    else
    {
      *v16 = (__int64)v8;
      v16 = v8;
      *(_QWORD *)(v8[1] + 272) = *(unsigned int *)(v9 + 8);
    }
  }
  if ( v15 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 18160));
    if ( v15 )
    {
      **(_QWORD **)(a2 + 18152) = v15;
      *(_QWORD *)(a2 + 18152) = v16;
    }
    if ( !*(_BYTE *)(a2 + 18176) && !*(_BYTE *)(a2 + 18177) )
    {
      Context = *(PVOID *)(a2 + 18184);
      *(_BYTE *)(a2 + 18177) = 1;
      Parameter = a2;
      v18 = v11;
      KeExpandKernelStackAndCalloutEx(IppLoopbackTransmitCalloutRoutine, &Parameter, 0x4800uLL, 0, Context);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 18160), v11);
  }
}
