/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x1C01450E8
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00454C0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0146204 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IpNlpReferenceNextHop @ 0x1C0052F50 (IpNlpReferenceNextHop.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpUpdateHash @ 0x1C00B2C60 (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01B3D94 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 a4)
{
  unsigned __int8 *v4; // r15
  __int64 v6; // r9
  int v8; // r13d
  unsigned int OutgoingPhysicalInterfaceForTunnel; // esi
  __int64 v10; // rax
  _DWORD *v11; // rbx
  unsigned int *v12; // rcx
  char *v13; // r14
  size_t v14; // r8
  int v15; // eax
  char *v16; // rbx
  unsigned int v17; // eax
  unsigned int v18; // eax
  PVOID Context; // [rsp+30h] [rbp-18h] BYREF
  __int64 v21; // [rsp+38h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v23; // [rsp+98h] [rbp+50h] BYREF
  int v24; // [rsp+A0h] [rbp+58h]
  void *v25; // [rsp+A8h] [rbp+60h] BYREF

  v24 = a3;
  v4 = (unsigned __int8 *)(a4 + 24);
  v6 = *(_QWORD *)(a4 + 24);
  Context = 0LL;
  v25 = 0LL;
  v8 = a2 != 2 ? 0x29 : 0;
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                         *(_QWORD *)(a4 + 32),
                                         *(_QWORD *)a4,
                                         0,
                                         v6,
                                         (__int64)&Context,
                                         0LL);
  if ( Context )
    IppDereferenceInterface(Context);
  if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
  {
    v10 = WfpPoolAllocNonPaged(*(unsigned int *)(a4 + 80) + 192LL + *(unsigned int *)(a4 + 96), 0x636E7454u, &v25);
    if ( !v10 )
    {
      v11 = v25;
      memset(v25, 0, *(unsigned int *)(a4 + 96) + 192LL + *(unsigned int *)(a4 + 80));
      v12 = *(unsigned int **)v4;
      v13 = (char *)(v11 + 48);
      *(_QWORD *)v11 = *(_QWORD *)v4;
      IpNlpReferenceNextHop(v12);
      v11[12] = v8;
      v14 = 4LL;
      if ( a2 != 2 )
        v14 = 16LL;
      memmove(v11 + 13, *(const void **)(a4 + 8), v14);
      *((_QWORD *)v11 + 9) = *(_QWORD *)(a4 + 48);
      NetioReferenceNetBufferList(*(_QWORD *)(a4 + 48));
      v11[20] = ***(_DWORD ***)(a4 + 32);
      v15 = v24;
      v11[21] = 1;
      v11[24] = v15;
      *((_QWORD *)v11 + 11) = a1;
      v21 = a1 + 104;
      WfpAleIncrementWaitRefEx(a1 + 104, 1);
      v16 = (char *)v25;
      *((_DWORD *)v25 + 25) = *(_DWORD *)(a4 + 64);
      v17 = *(_DWORD *)(a4 + 80);
      if ( v17 )
      {
        memmove(v13, *(const void **)(a4 + 72), v17);
        *((_QWORD *)v16 + 13) = v13;
        *((_DWORD *)v16 + 28) = *(_DWORD *)(a4 + 80);
        v13 += *(unsigned int *)(a4 + 80);
      }
      v18 = *(_DWORD *)(a4 + 96);
      if ( v18 )
      {
        memmove(v13, *(const void **)(a4 + 88), v18);
        *((_QWORD *)v16 + 15) = v13;
        *((_DWORD *)v16 + 32) = *(_DWORD *)(a4 + 96);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 )
      {
        v21 = 0LL;
        WfpUpdateHash(v4, 8u, &v21);
        *((_QWORD *)v16 + 3) = (v21 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v23);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v16 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v23);
        IppResolveNeighbor(*(_QWORD *)v4, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v10) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                       *(_QWORD *)(a4 + 32),
                       *(_QWORD *)a4,
                       0,
                       *(_QWORD *)v4,
                       (__int64)&Context,
                       (__int64)v16);
    }
    return (unsigned int)v10;
  }
  return OutgoingPhysicalInterfaceForTunnel;
}
