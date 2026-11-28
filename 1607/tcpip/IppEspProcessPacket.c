/*
 * XREFs of IppEspProcessPacket @ 0x1C0171088
 * Callers:
 *     IppAddEspHeader @ 0x1C0170DC0 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C0171444 (IppReceiveEspNbl.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppEspProcessPacket(
        __int64 (__fastcall *a1)(__int64, PVOID, PVOID, _QWORD),
        __int64 a2,
        struct _NET_BUFFER *a3,
        ULONG a4,
        unsigned int a5)
{
  PMDL CurrentMdl; // rcx
  unsigned int v11; // edi
  __int64 CurrentMdlOffset; // r14
  int v13; // ebp
  ULONG v14; // edi
  char *MappedSystemVa; // rax
  __int64 result; // rax
  ULONG v17; // edi
  PVOID DataBuffer; // rbp
  ULONG AlignOffset; // [rsp+30h] [rbp-78h] BYREF
  char Storage; // [rsp+38h] [rbp-70h] BYREF
  __int64 v21; // [rsp+39h] [rbp-6Fh]
  __int64 v22; // [rsp+41h] [rbp-67h]
  __int64 v23; // [rsp+49h] [rbp-5Fh]
  int v24; // [rsp+51h] [rbp-57h]
  __int16 v25; // [rsp+55h] [rbp-53h]
  char v26; // [rsp+57h] [rbp-51h]

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  Storage = 0;
  while ( 1 )
  {
    if ( !a5 )
      return 0LL;
    CurrentMdl = a3->CurrentMdl;
    v11 = a5;
    CurrentMdlOffset = a3->CurrentMdlOffset;
    if ( CurrentMdl->ByteCount - (int)CurrentMdlOffset < a5 )
      v11 = CurrentMdl->ByteCount - CurrentMdlOffset;
    v13 = v11 % a4;
    v14 = v11 - v11 % a4;
    if ( v14 )
      break;
LABEL_11:
    if ( v13 )
    {
      v17 = a5;
      if ( a4 < a5 )
        v17 = a4;
      DataBuffer = NdisGetDataBuffer(a3, v17, &Storage, 1u, 0);
      result = a1(a2, DataBuffer, DataBuffer, v17);
      if ( (int)result < 0 )
        return result;
      RtlCopyBufferToMdl(DataBuffer, a3->Link.Region, a3->CurrentMdlOffset, v17, &AlignOffset);
      NetioAdvanceNetBuffer(a3, v17);
      a5 -= v17;
    }
  }
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  if ( MappedSystemVa )
  {
    result = a1(a2, &MappedSystemVa[CurrentMdlOffset], &MappedSystemVa[CurrentMdlOffset], v14);
    if ( (int)result < 0 )
      return result;
    NetioAdvanceNetBuffer(a3, v14);
    a5 -= v14;
    goto LABEL_11;
  }
  return 3221225626LL;
}
