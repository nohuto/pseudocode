/*
 * XREFs of IppInspectInjectForward @ 0x1C01705E0
 * Callers:
 *     WfpReinjectTunnelPacketFL @ 0x1C014490C (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppForwardPacketsPostInspection @ 0x1C01701B0 (IppForwardPacketsPostInspection.c)
 *     IppGetForwardInjectionParameters @ 0x1C0170350 (IppGetForwardInjectionParameters.c)
 */

char __fastcall IppInspectInjectForward(int a1, int a2, int a3, char a4, __int64 a5)
{
  int *v5; // r13
  __int64 v8; // r8
  int v9; // r12d
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  PVOID v13; // r14
  PVOID v14; // r15
  __int64 v15; // rsi
  __int64 *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rsi
  _DWORD *v20; // r8
  PVOID v21; // rdx
  __int64 v22; // r8
  char *v23; // rdx
  __int64 *v24; // rdx
  PVOID v26; // [rsp+50h] [rbp-30h] BYREF
  _DWORD *v27; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+60h] [rbp-20h] BYREF
  PVOID Context; // [rsp+68h] [rbp-18h] BYREF
  PVOID v30[2]; // [rsp+70h] [rbp-10h] BYREF

  v26 = 0LL;
  v5 = &Ipv4Global;
  v30[0] = 0LL;
  Context = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v8 = *((_QWORD *)qword_1C01F7428 + HIDWORD(KeGetPcr()[1].LockArray));
  if ( a1 )
    v5 = &Ipv6Global;
  v9 = *(_DWORD *)(v8 + 20484);
  v10 = FsbAllocate(*((_QWORD *)v5 + 2264));
  v11 = v10;
  if ( !v10 )
  {
    v12 = a5;
    *(_DWORD *)(a5 + 140) = -1073741670;
    goto LABEL_21;
  }
  memset((void *)v10, 0, 0x140uLL);
  *(_BYTE *)(v11 + 177) |= 1u;
  v12 = a5;
  LODWORD(v10) = IppGetForwardInjectionParameters(
                   (__int64)v5,
                   *(_QWORD *)(a5 + 8),
                   a2,
                   a3,
                   v9 != 0,
                   &v26,
                   v30,
                   &Context,
                   &v27);
  v13 = Context;
  v14 = v26;
  *(_DWORD *)(a5 + 140) = v10;
  if ( (int)v10 >= 0 )
  {
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    *(_BYTE *)(v11 + 176) |= 0x40u;
    *(_QWORD *)(v11 + 8) = a5;
    *(_QWORD *)(v11 + 216) = v13;
    *(_QWORD *)(v11 + 192) = v14;
    v15 = *(_QWORD *)(a5 + 8);
    LODWORD(v28) = v28 | 0x20;
    if ( !v15 )
    {
LABEL_9:
      *(_QWORD *)(a5 + 8) = v15;
      v18 = (*((__int64 (__fastcall **)(_QWORD))v5 + 22))(*(_QWORD *)(v11 + 240));
      *(_BYTE *)(v11 + 176) |= 0x80u;
      v19 = (__int64)v27;
      v20 = v27;
      v21 = v30[0];
      *(_DWORD *)(v11 + 248) = v18;
      LOBYTE(v18) = *(_BYTE *)(v11 + 177);
      *(_QWORD *)(v11 + 208) = v20;
      *(_BYTE *)(v11 + 177) = v18 & 0xDF | (a4 != 0 ? 0 : 0x20);
      LOBYTE(v10) = IppForwardPacketsPostInspection(v5, (__int64)v21, v20, v11);
      if ( (_BYTE)v10 )
      {
        if ( v9 )
        {
          LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
          if ( v5 == &Ipv4Global )
            v23 = (char *)ForwardInjectionPerProcessorState + 88;
          else
            v23 = (char *)ForwardInjectionPerProcessorState + 104;
          v14 = v26;
          v24 = (__int64 *)&v23[112 * v10];
          v10 = *v24;
          *(_QWORD *)*v24 = v11;
          *v24 = v11;
        }
        else
        {
          LOBYTE(v10) = IppFragmentPackets((__int64)v5, v11, v22);
        }
        v19 = 0LL;
        v13 = 0LL;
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
      LODWORD(v10) = (*((__int64 (__fastcall **)(__int64, __int64 *))v5 + 12))(v11, &v28);
      *(_DWORD *)(a5 + 140) = v10;
      if ( (int)v10 < 0 )
        break;
      v16 = *(__int64 **)(a5 + 8);
      v17 = *v16;
      *(_QWORD *)(a5 + 8) = *v16;
      if ( !v17 )
        goto LABEL_9;
    }
    *(_QWORD *)(a5 + 8) = v15;
  }
  v19 = (__int64)v27;
LABEL_13:
  if ( v19 )
    LOBYTE(v10) = IppDereferenceNeighbor(v19);
  if ( v13 )
    LOBYTE(v10) = IppDereferenceSubInterface(v13);
  if ( v30[0] )
    LOBYTE(v10) = IppDereferenceInterface(v30[0]);
  if ( v14 )
    LOBYTE(v10) = IppDereferenceCompartment(v14);
LABEL_21:
  if ( v12 )
    LOBYTE(v10) = NetioDereferenceNetBufferList(v12, 0LL);
  if ( v11 )
    LOBYTE(v10) = FsbFree(v11);
  return v10;
}
