/*
 * XREFs of IppInspectInjectForward @ 0x1C015D1D0
 * Callers:
 *     WfpReinjectTunnelPacketFL @ 0x1C013DA84 (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppForwardPacketsPostInspection @ 0x1C015CDAC (IppForwardPacketsPostInspection.c)
 *     IppGetForwardInjectionParameters @ 0x1C015CF40 (IppGetForwardInjectionParameters.c)
 */

void __fastcall IppInspectInjectForward(int a1, unsigned int a2, int a3, char a4, __int64 a5)
{
  int *v5; // r13
  __int64 v8; // rdx
  char v9; // r12
  void *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  int ForwardInjectionParameters; // eax
  PVOID v14; // r14
  PVOID v15; // r15
  __int64 v16; // rsi
  int v17; // eax
  __int64 *v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rsi
  PVOID v22; // rdx
  _DWORD *v23; // r8
  __int64 v24; // rax
  char *v25; // rdx
  char *v26; // rdx
  _DWORD v27[2]; // [rsp+50h] [rbp-30h] BYREF
  PVOID v28; // [rsp+58h] [rbp-28h] BYREF
  _DWORD *v29; // [rsp+60h] [rbp-20h] BYREF
  PVOID Context; // [rsp+68h] [rbp-18h] BYREF
  PVOID v31[2]; // [rsp+70h] [rbp-10h] BYREF

  v27[0] = 0;
  v5 = &Ipv4Global;
  v28 = 0LL;
  v31[0] = 0LL;
  Context = 0LL;
  v29 = 0LL;
  v27[1] = 0;
  v8 = *((_QWORD *)qword_1C01D01E8 + HIDWORD(KeGetPcr()[1].LockArray));
  v9 = *(_DWORD *)(v8 + 20996) != 0;
  if ( a1 )
    v5 = &Ipv6Global;
  v10 = (void *)FsbAllocate(*((_QWORD *)v5 + 2262), v8);
  v11 = (__int64)v10;
  if ( !v10 )
  {
    v12 = a5;
    *(_DWORD *)(a5 + 140) = -1073741670;
    goto LABEL_21;
  }
  memset(v10, 0, 0x148uLL);
  *(_BYTE *)(v11 + 177) |= 1u;
  v12 = a5;
  ForwardInjectionParameters = IppGetForwardInjectionParameters(
                                 (__int64)v5,
                                 *(_QWORD *)(a5 + 8),
                                 a2,
                                 a3,
                                 v9,
                                 &v28,
                                 v31,
                                 &Context,
                                 &v29);
  v14 = Context;
  v15 = v28;
  *(_DWORD *)(a5 + 140) = ForwardInjectionParameters;
  if ( ForwardInjectionParameters >= 0 )
  {
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    *(_BYTE *)(v11 + 176) |= 0x40u;
    *(_QWORD *)(v11 + 8) = a5;
    *(_QWORD *)(v11 + 216) = v14;
    *(_QWORD *)(v11 + 192) = v15;
    v16 = *(_QWORD *)(a5 + 8);
    v27[0] |= 0x20u;
    if ( !v16 )
    {
LABEL_9:
      *(_QWORD *)(a5 + 8) = v16;
      v20 = (*((__int64 (__fastcall **)(_QWORD))v5 + 22))(*(_QWORD *)(v11 + 240));
      *(_BYTE *)(v11 + 176) |= 0x80u;
      v21 = (__int64)v29;
      v22 = v31[0];
      v23 = v29;
      *(_DWORD *)(v11 + 248) = v20;
      *(_QWORD *)(v11 + 208) = v23;
      *(_BYTE *)(v11 + 177) ^= (*(_BYTE *)(v11 + 177) ^ (32 * (a4 == 0))) & 0x20;
      if ( IppForwardPacketsPostInspection(v5, (__int64)v22, v23, v11) )
      {
        if ( v9 )
        {
          LODWORD(v24) = HIDWORD(KeGetPcr()[1].LockArray);
          if ( v5 == &Ipv4Global )
            v25 = (char *)ForwardInjectionPerProcessorState + 80;
          else
            v25 = (char *)ForwardInjectionPerProcessorState + 96;
          v15 = v28;
          v26 = &v25[112 * v24];
          **((_QWORD **)v26 + 1) = v11;
          *((_QWORD *)v26 + 1) = v11;
        }
        else
        {
          IppFragmentPackets((__int64)v5, (_QWORD *)v11);
        }
        v21 = 0LL;
        v14 = 0LL;
        v12 = 0LL;
        v11 = 0LL;
      }
      else
      {
        *(_DWORD *)(a5 + 140) = -1073741670;
      }
      goto LABEL_13;
    }
    while ( 1 )
    {
      v17 = (*((__int64 (__fastcall **)(__int64, _DWORD *))v5 + 12))(v11, v27);
      *(_DWORD *)(a5 + 140) = v17;
      if ( v17 < 0 )
        break;
      v18 = *(__int64 **)(a5 + 8);
      v19 = *v18;
      *(_QWORD *)(a5 + 8) = *v18;
      if ( !v19 )
        goto LABEL_9;
    }
    *(_QWORD *)(a5 + 8) = v16;
  }
  v21 = (__int64)v29;
LABEL_13:
  if ( v21 )
    IppDereferenceNeighbor(v21);
  if ( v14 )
    IppDereferenceSubInterface(v14);
  if ( v31[0] )
    IppDereferenceInterface(v31[0]);
  if ( v15 )
    IppDereferenceCompartment(v15);
LABEL_21:
  if ( v12 )
    NetioDereferenceNetBufferList(v12, 0LL);
  if ( v11 )
    FsbFree(v11);
}
