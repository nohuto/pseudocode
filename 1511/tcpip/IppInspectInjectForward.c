/*
 * XREFs of IppInspectInjectForward @ 0x1C0153420
 * Callers:
 *     WfpReinjectTunnelPacketFL @ 0x1C01358EC (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppDereferenceSubInterface @ 0x1C00669E0 (IppDereferenceSubInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppForwardPacketsPostInspection @ 0x1C0152F38 (IppForwardPacketsPostInspection.c)
 *     IppGetForwardInjectionParameters @ 0x1C0153160 (IppGetForwardInjectionParameters.c)
 */

char __fastcall IppInspectInjectForward(int a1, unsigned int a2, unsigned int a3, char a4, __int64 a5)
{
  int *v5; // r13
  char v8; // r12
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx
  PVOID v12; // r14
  __int64 v13; // r15
  __int64 v14; // rsi
  __int64 *v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rsi
  PVOID v19; // rdx
  _DWORD *v20; // r8
  char *v21; // rdx
  char *v22; // rdx
  _DWORD v24[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h] BYREF
  _DWORD *v26; // [rsp+60h] [rbp-20h] BYREF
  PVOID v27; // [rsp+68h] [rbp-18h] BYREF
  PVOID Context[2]; // [rsp+70h] [rbp-10h] BYREF

  v24[0] = 0;
  v5 = &Ipv4Global;
  v25 = 0LL;
  Context[0] = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v24[1] = 0;
  v8 = *(_DWORD *)(*((_QWORD *)qword_1C01BEEE8 + HIDWORD(KeGetPcr()[1].LockArray)) + 20484LL) != 0;
  if ( a1 )
    v5 = &Ipv6Global;
  v9 = FsbAllocate(*((_QWORD *)v5 + 2259));
  v10 = v9;
  if ( !v9 )
  {
    v11 = a5;
    *(_DWORD *)(a5 + 140) = -1073741670;
    goto LABEL_21;
  }
  memset((void *)v9, 0, 0x140uLL);
  *(_BYTE *)(v10 + 177) |= 1u;
  v11 = a5;
  LODWORD(v9) = IppGetForwardInjectionParameters(
                  (__int64)v5,
                  *(_QWORD *)(a5 + 8),
                  a2,
                  a3,
                  v8,
                  &v25,
                  Context,
                  &v27,
                  &v26);
  v12 = v27;
  v13 = v25;
  *(_DWORD *)(a5 + 140) = v9;
  if ( (int)v9 >= 0 )
  {
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    *(_BYTE *)(v10 + 176) |= 0x40u;
    *(_QWORD *)(v10 + 8) = a5;
    *(_QWORD *)(v10 + 216) = v12;
    *(_QWORD *)(v10 + 192) = v13;
    v14 = *(_QWORD *)(a5 + 8);
    v24[0] |= 0x20u;
    if ( !v14 )
    {
LABEL_9:
      *(_QWORD *)(a5 + 8) = v14;
      v17 = (*((__int64 (__fastcall **)(_QWORD))v5 + 22))(*(_QWORD *)(v10 + 240));
      *(_BYTE *)(v10 + 176) |= 0x80u;
      v18 = (__int64)v26;
      v19 = Context[0];
      v20 = v26;
      *(_DWORD *)(v10 + 248) = v17;
      *(_QWORD *)(v10 + 208) = v20;
      *(_BYTE *)(v10 + 177) ^= (*(_BYTE *)(v10 + 177) ^ (32 * (a4 == 0))) & 0x20;
      LOBYTE(v9) = IppForwardPacketsPostInspection(v5, (__int64)v19, v20, v10);
      if ( (_BYTE)v9 )
      {
        if ( v8 )
        {
          LODWORD(v9) = HIDWORD(KeGetPcr()[1].LockArray);
          if ( v5 == &Ipv4Global )
            v21 = (char *)ForwardInjectionPerProcessorState + 80;
          else
            v21 = (char *)ForwardInjectionPerProcessorState + 96;
          v13 = v25;
          v22 = &v21[112 * v9];
          v9 = *((_QWORD *)v22 + 1);
          *(_QWORD *)v9 = v10;
          *((_QWORD *)v22 + 1) = v10;
        }
        else
        {
          LOBYTE(v9) = IppFragmentPackets((__int64)v5, (_QWORD *)v10);
        }
        v18 = 0LL;
        v12 = 0LL;
        v11 = 0LL;
        v10 = 0LL;
      }
      else
      {
        *(_DWORD *)(a5 + 140) = -1073741670;
      }
      goto LABEL_13;
    }
    while ( 1 )
    {
      LODWORD(v9) = (*((__int64 (__fastcall **)(__int64, _DWORD *))v5 + 12))(v10, v24);
      *(_DWORD *)(a5 + 140) = v9;
      if ( (int)v9 < 0 )
        break;
      v15 = *(__int64 **)(a5 + 8);
      v16 = *v15;
      *(_QWORD *)(a5 + 8) = *v15;
      if ( !v16 )
        goto LABEL_9;
    }
    *(_QWORD *)(a5 + 8) = v14;
  }
  v18 = (__int64)v26;
LABEL_13:
  if ( v18 )
    LOBYTE(v9) = IppDereferenceNeighbor(v18);
  if ( v12 )
    LOBYTE(v9) = IppDereferenceSubInterface(v12);
  if ( Context[0] )
    LOBYTE(v9) = IppDereferenceInterface(Context[0]);
  if ( v13 )
    LOBYTE(v9) = IppDereferenceCompartment(v13);
LABEL_21:
  if ( v11 )
    LOBYTE(v9) = NetioDereferenceNetBufferList(v11, 0LL);
  if ( v10 )
    LOBYTE(v9) = FsbFree(v10);
  return v9;
}
