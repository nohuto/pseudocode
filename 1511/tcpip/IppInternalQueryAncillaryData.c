/*
 * XREFs of IppInternalQueryAncillaryData @ 0x1C00772A4
 * Callers:
 *     IpNlpQueryAncillaryData @ 0x1C0077250 (IpNlpQueryAncillaryData.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0172AC4 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     IppGetAncillaryDataLength @ 0x1C003287C (IppGetAncillaryDataLength.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     IppInspectFillRedirectContextCmsg @ 0x1C0138038 (IppInspectFillRedirectContextCmsg.c)
 *     IppInspectFillRedirectRecordsCmsg @ 0x1C01380D0 (IppInspectFillRedirectRecordsCmsg.c)
 *     IppFillDestinationCmsg @ 0x1C015B1A4 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C015B230 (IppFillPacketInfoCmsg.c)
 *     IppFillRoutingHeaderCmsg @ 0x1C015B324 (IppFillRoutingHeaderCmsg.c)
 */

__int64 __fastcall IppInternalQueryAncillaryData(__int64 a1, __int64 a2, _BYTE *a3, unsigned int *a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v7; // r12
  __int64 v9; // r13
  const void *v11; // rdx
  size_t v12; // r8
  __int64 v13; // rbx
  __int64 result; // rax
  int v15; // ecx
  int v16; // ecx
  unsigned __int8 v17; // al
  int v18; // edx
  unsigned int v19; // [rsp+78h] [rbp+38h]

  v5 = a5;
  v7 = *(_QWORD *)(a2 + 208);
  v9 = a2;
  if ( !a5 )
    return IppGetAncillaryDataLength(a1, a3, a2, a4);
  if ( (a3[46] & 4) != 0 )
  {
    result = IppFillPacketInfoCmsg(
               a1,
               **(_QWORD **)(v7 + 16),
               *(unsigned int *)(*(_QWORD *)(v7 + 8) + 8LL),
               *(unsigned int *)(*(_QWORD *)(v7 + 16) + 8LL),
               1,
               &a5,
               a4);
    if ( (int)result < 0 )
      return result;
    v5 = a5;
  }
  if ( (a3[44] & 8) != 0 )
  {
    LODWORD(a5) = *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
    v11 = **(const void ***)(v7 + 16);
    v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    v19 = (((v12 + 11) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
    if ( *a4 < v19 )
      return 3221225507LL;
    v13 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v5 + 12) = 19;
    *(_QWORD *)v5 = (unsigned int)(v12 + 4) + 16LL;
    memmove((void *)(v5 + 16), v11, v12);
    *(_DWORD *)(v5 + v13 + 16) = a5;
    v5 += v19;
    *a4 -= v19;
    a5 = v5;
  }
  if ( (a3[44] & 0x40) != 0 )
  {
    result = IppFillDestinationCmsg(a1, **(_QWORD **)(v7 + 16), &a5, a4);
    if ( (int)result < 0 )
      return result;
    v5 = a5;
  }
  if ( (a3[45] & 0x40) != 0 )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 272LL);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v5 + 12) = 47;
    *(_QWORD *)v5 = 20LL;
    *(_DWORD *)(v5 + 16) = v15;
    v5 += 24LL;
    *a4 -= 24;
    a5 = v5;
  }
  if ( (a3[44] & 0x20) != 0 )
  {
    v16 = *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v5 + 12) = 24;
    *(_QWORD *)v5 = 20LL;
    *(_DWORD *)(v5 + 16) = v16;
    v5 += 24LL;
    *a4 -= 24;
    a5 = v5;
  }
  if ( (a3[44] & 0x10) != 0 )
  {
    LOBYTE(a2) = *(_BYTE *)(*(unsigned __int16 *)(a1 + 46) + *(_QWORD *)(v9 + 272));
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v5 + 12) = 21;
    *(_QWORD *)v5 = 20LL;
    *(_DWORD *)(v5 + 16) = (unsigned __int8)a2;
    v5 += 24LL;
    *a4 -= 24;
    a5 = v5;
  }
  if ( (a3[45] & 0x20) != 0 )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(a1 + 352))(
            *(_QWORD *)(v9 + 272),
            a2,
            20LL,
            4294967272LL);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v5 + 12) = 39;
    *(_QWORD *)v5 = 20LL;
    *(_DWORD *)(v5 + 16) = v17;
    v5 += 24LL;
    *a4 -= 24;
    a5 = v5;
  }
  if ( (a3[45] & 4) != 0 )
  {
    result = IppFillRoutingHeaderCmsg(*(unsigned int *)(a1 + 24), v9, &a5, a4);
    if ( (int)result < 0 )
      return result;
    v5 = a5;
  }
  if ( (char)a3[45] < 0 )
  {
    v18 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 92LL) & 3;
    if ( *a4 >= 0x18 )
    {
      *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(v5 + 12) = 50;
      *(_QWORD *)v5 = 20LL;
      *(_DWORD *)(v5 + 16) = v18;
      *a4 -= 24;
      a5 = v5 + 24;
      goto LABEL_13;
    }
    return 3221225507LL;
  }
LABEL_13:
  if ( (a3[46] & 1) == 0
    || (*(_BYTE *)(v9 + 16) & 1) == 0
    || (result = IppInspectFillRedirectRecordsCmsg(*(unsigned int *)(a1 + 24), *(_QWORD *)(v9 + 8), &a5, a4),
        (int)result >= 0) )
  {
    if ( (a3[46] & 2) == 0 )
      return 0LL;
    if ( (*(_BYTE *)(v9 + 16) & 1) == 0 )
      return 0LL;
    result = IppInspectFillRedirectContextCmsg(*(unsigned int *)(a1 + 24), *(_QWORD *)(v9 + 8), &a5, a4);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
