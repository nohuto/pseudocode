/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BF96C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BED28 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     IpNlpReferenceNextHop @ 0x1C002C210 (IpNlpReferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpUpdateHash @ 0x1C009E6B4 (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C009E6D8 (WfpHashtableInsert.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A1410 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 a4)
{
  unsigned __int8 *v4; // r15
  __int64 v6; // r9
  int v8; // r12d
  unsigned int OutgoingPhysicalInterfaceForTunnel; // esi
  __int64 v10; // rax
  _DWORD *v11; // rbx
  unsigned int *v12; // rcx
  char *v13; // r14
  __int64 v14; // rdx
  int v15; // eax
  char *v16; // rbx
  unsigned int v17; // eax
  unsigned int v18; // eax
  PVOID Context; // [rsp+30h] [rbp-10h] BYREF
  __int64 v21; // [rsp+38h] [rbp-8h] BYREF
  struct _LOCK_STATE_EX v22; // [rsp+88h] [rbp+48h] BYREF
  int v23; // [rsp+90h] [rbp+50h]
  void *v24; // [rsp+98h] [rbp+58h] BYREF

  v23 = a3;
  v4 = (unsigned __int8 *)(a4 + 24);
  v6 = *(_QWORD *)(a4 + 24);
  Context = 0LL;
  v24 = 0LL;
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
  if ( OutgoingPhysicalInterfaceForTunnel == -1073741267 || OutgoingPhysicalInterfaceForTunnel == -1073741802 )
  {
    v10 = WfpPoolAllocNonPaged(*(unsigned int *)(a4 + 80) + 192LL + *(unsigned int *)(a4 + 96), 0x636E7454u, &v24);
    if ( !v10 )
    {
      v11 = v24;
      memset(v24, 0, *(unsigned int *)(a4 + 96) + 192LL + *(unsigned int *)(a4 + 80));
      v12 = *(unsigned int **)v4;
      v13 = (char *)(v11 + 48);
      *(_QWORD *)v11 = *(_QWORD *)v4;
      IpNlpReferenceNextHop(v12);
      v11[12] = v8;
      memmove(v11 + 13, *(const void **)(a4 + 8), v8 != 0 ? 16LL : 4LL);
      *((_QWORD *)v11 + 9) = *(_QWORD *)(a4 + 48);
      NetioReferenceNetBufferList(*(_QWORD *)(a4 + 48), v14);
      v11[20] = ***(_DWORD ***)(a4 + 32);
      v15 = v23;
      v11[21] = 1;
      v11[24] = v15;
      v21 = a1 + 104;
      *((_QWORD *)v11 + 11) = a1;
      WfpAleIncrementWaitRefEx(a1 + 104, 1);
      v16 = (char *)v24;
      *((_DWORD *)v24 + 25) = *(_DWORD *)(a4 + 64);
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
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v22);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v16 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v22);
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
