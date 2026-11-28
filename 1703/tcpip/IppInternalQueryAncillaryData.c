/*
 * XREFs of IppInternalQueryAncillaryData @ 0x1C0072D58
 * Callers:
 *     IpNlpQueryAncillaryData @ 0x1C0072D00 (IpNlpQueryAncillaryData.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BB1C0 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     IppGetAncillaryDataLength @ 0x1C000BCE0 (IppGetAncillaryDataLength.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     IppInspectFillRedirectContextCmsg @ 0x1C013F018 (IppInspectFillRedirectContextCmsg.c)
 *     IppInspectFillRedirectRecordsCmsg @ 0x1C013F0B4 (IppInspectFillRedirectRecordsCmsg.c)
 *     IppFillDestinationCmsg @ 0x1C016BA58 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C016BAE4 (IppFillPacketInfoCmsg.c)
 *     IppFillRoutingHeaderCmsg @ 0x1C016BBD8 (IppFillRoutingHeaderCmsg.c)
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
  int v17; // eax
  unsigned __int8 v18; // al
  int v19; // ecx
  int v20; // edx
  unsigned int v21; // [rsp+78h] [rbp+38h]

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
    v21 = ((v12 + 11) & 0xFFFFFFF8) + 16;
    if ( *a4 < v21 )
      return 3221225507LL;
    v13 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v5 + 12) = 19;
    *(_QWORD *)v5 = (unsigned int)(v12 + 4) + 16LL;
    memmove((void *)(v5 + 16), v11, v12);
    *(_DWORD *)(v5 + v13 + 16) = a5;
    v5 += v21;
    *a4 -= v21;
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
    LOBYTE(a2) = *(_BYTE *)(*(unsigned __int16 *)(a1 + 44) + *(_QWORD *)(v9 + 272));
    v17 = *(_DWORD *)(a1 + 24);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v5 + 8) = v17;
    *(_QWORD *)v5 = 20LL;
    *(_DWORD *)(v5 + 12) = v17 != 0 ? 21 : 4;
    *(_DWORD *)(v5 + 16) = (unsigned __int8)a2;
    v5 += 24LL;
    *a4 -= 24;
    a5 = v5;
  }
  if ( (a3[45] & 0x20) != 0 )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(a1 + 352))(
            *(_QWORD *)(v9 + 272),
            a2,
            20LL,
            4294967272LL);
    v19 = *(_DWORD *)(a1 + 24);
    if ( *a4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v5 + 8) = v19;
    *(_QWORD *)v5 = 20LL;
    *(_DWORD *)(v5 + 12) = v19 != 0 ? 39 : 3;
    *(_DWORD *)(v5 + 16) = v18;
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
  if ( a3[45] >= 0x80u )
  {
    v20 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 92LL) & 3;
    if ( *a4 >= 0x18 )
    {
      *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(v5 + 12) = 50;
      *(_QWORD *)v5 = 20LL;
      *(_DWORD *)(v5 + 16) = v20;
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
