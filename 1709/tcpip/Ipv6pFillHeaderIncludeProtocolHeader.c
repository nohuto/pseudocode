/*
 * XREFs of Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C019DAB0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     Ipv6pUpdateProtocolHeader @ 0x1C019DC30 (Ipv6pUpdateProtocolHeader.c)
 */

__int64 __fastcall Ipv6pFillHeaderIncludeProtocolHeader(
        __int64 a1,
        __int64 a2,
        struct _NET_BUFFER *a3,
        __int64 a4,
        char a5)
{
  char v8; // bl
  char *v9; // rdi
  char *v10; // r15
  ULONG v11; // r13d
  PMDL v12; // rcx
  char *v13; // rax
  int v14; // eax
  int v15; // eax
  ULONG v16; // r12d
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 89) & 2) == 0 )
    goto LABEL_26;
  v8 = *(_BYTE *)(a2 + 6);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 40;
  NetioAdvanceNetBuffer(a3, 0x28u);
  while ( 1 )
  {
    if ( !v8 || v8 == 43 )
      goto LABEL_8;
    if ( v8 != 44 )
      break;
    CurrentMdl = a3->CurrentMdl;
    v16 = 8;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v10 = &MappedSystemVa[a3->CurrentMdlOffset];
    v8 = *v10;
LABEL_19:
    NetioAdvanceNetBuffer(a3, v16);
    v11 += v16;
  }
  if ( v8 == 60 || v8 == 51 )
  {
LABEL_8:
    v12 = a3->CurrentMdl;
    if ( (v12->MdlFlags & 5) != 0 )
      v13 = (char *)v12->MappedSystemVa;
    else
      v13 = (char *)MmMapLockedPagesSpecifyCache(v12, 0, MmCached, 0LL, 0, 0x40000000u);
    v9 = &v13[a3->CurrentMdlOffset];
    v14 = (unsigned __int8)v9[1];
    if ( v8 == 51 )
      v15 = 4 * v14;
    else
      v15 = 8 * v14;
    v8 = *v9;
    v16 = v15 + 8;
    goto LABEL_19;
  }
  if ( v9 )
  {
    *v9 = a5;
  }
  else if ( v10 )
  {
    *v10 = a5;
  }
  else
  {
    *(_BYTE *)(a2 + 6) = a5;
  }
  NetioRetreatNetBuffer(a3, v11, 0);
LABEL_26:
  Ipv6pUpdateProtocolHeader(a1, a2, a3);
  *(_QWORD *)(a1 + 256) = a2 + 8;
  result = a2 + 24;
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 240) = a2 + 24;
  return result;
}
