/*
 * XREFs of IppFillRoutingHeaderCmsg @ 0x1C016BBD8
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C0072D58 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFillRoutingHeaderCmsg(int a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  __int64 v5; // r15
  unsigned int v6; // edi
  __int64 v9; // r13
  unsigned int v11; // ebx
  char v12; // [rsp+68h] [rbp+10h] BYREF

  v5 = *a3;
  v6 = ((*(_DWORD *)(a2 + 308) + 7) & 0xFFFFFFF8) + 16;
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( *a4 < v6 )
    return 3221225507LL;
  *(_DWORD *)(v5 + 8) = a1;
  *(_DWORD *)(v5 + 12) = 32;
  *(_QWORD *)v5 = *(unsigned int *)(a2 + 308) + 16LL;
  v11 = *(_DWORD *)(a2 + 48) - *(unsigned __int8 *)(a2 + 304);
  NetioRetreatNetBufferList(*(_QWORD *)(a2 + 8), v11, 0LL);
  RtlCopyMdlToBuffer(*(_QWORD *)(v9 + 8), *(unsigned int *)(v9 + 16), v5 + 16, *(unsigned int *)(a2 + 308), &v12);
  NetioAdvanceNetBufferList(*(_QWORD *)(a2 + 8), v11);
  *a4 -= v6;
  *a3 += v6;
  return 0LL;
}
