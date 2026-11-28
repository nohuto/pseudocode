/*
 * XREFs of IppAhProcessPacket @ 0x1C0183200
 * Callers:
 *     IppAuthenticatePacket @ 0x1C0183548 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C018376C (IppReceiveAuthenticationHeader.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppPerformDeferredAhProcessing @ 0x1C01835EC (IppPerformDeferredAhProcessing.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C0232744 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C02327D0 (IpSecAhProcessData.c)
 */

__int64 __fastcall IppAhProcessPacket(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, unsigned int a4, ULONG a5)
{
  __int64 v5; // rdi
  _BYTE *DataBuffer; // rbx
  __int64 v11; // r9
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  ULONG v14; // edi
  void (__fastcall *v15)(__int64, struct _NET_BUFFER *, unsigned __int8 *, char *, PVOID *, char *); // rax
  __int64 result; // rax
  PVOID v17; // rax
  PMDL CurrentMdl; // rdi
  __int64 CurrentMdlOffset; // r15
  char *MappedSystemVa; // rdx
  ULONG DataLength; // ebx
  char *v22; // rdx
  ULONG ByteCount; // r14d
  __int64 v24; // r15
  char *v25; // rax
  int AlignOffset; // [rsp+20h] [rbp-A1h]
  int Priority; // [rsp+28h] [rbp-99h]
  unsigned __int8 v28; // [rsp+40h] [rbp-81h] BYREF
  char v29; // [rsp+41h] [rbp-80h] BYREF
  char v30[6]; // [rsp+42h] [rbp-7Fh] BYREF
  PVOID P; // [rsp+48h] [rbp-79h] BYREF
  __int64 v32; // [rsp+50h] [rbp-71h]
  __int64 v33; // [rsp+58h] [rbp-69h] BYREF
  int v34; // [rsp+60h] [rbp-61h]
  _BYTE Storage[40]; // [rsp+68h] [rbp-59h] BYREF
  char v36[64]; // [rsp+90h] [rbp-31h] BYREF

  v5 = *(_QWORD *)(a2 + 8);
  v32 = v5;
  memset(Storage, 0, sizeof(Storage));
  v30[0] = *(_BYTE *)(a1 + 24);
  v29 = 0;
  if ( v30[0] == 41 )
  {
    DataBuffer = NdisGetDataBuffer(a3, 0x28u, Storage, 1u, 0);
    NetioAdvanceNetBuffer(a3, 0x28u);
    v12 = DataBuffer[6];
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(a3, 0x14u, Storage, 1u, 0);
    v13 = 4 * (*DataBuffer & 0xF);
    v14 = v13;
    if ( v13 > 0x14u )
      DataBuffer = NdisGetDataBuffer(a3, v13, v36, 1u, 0);
    NetioAdvanceNetBuffer(a3, v14);
    v12 = DataBuffer[9];
    v5 = v32;
  }
  P = DataBuffer;
  v28 = v12;
  if ( v12 == 51 )
  {
LABEL_10:
    LOBYTE(v11) = v29;
    v33 = 0LL;
    v34 = 0;
    LOBYTE(Priority) = 51;
    LOBYTE(AlignOffset) = v30[0];
    result = IppPerformDeferredAhProcessing(a1, a2, DataBuffer, v11, AlignOffset, Priority);
    if ( (int)result < 0 )
      return result;
    v17 = NdisGetDataBuffer(a3, 0xCu, &v33, 1u, 0);
    result = IpSecAhProcessData(v5, v17, 12LL);
    if ( (int)result < 0 )
      return result;
    result = IpSecAhProcessAuthenticationData(v5, a4);
    if ( (int)result < 0 )
      return result;
    NetioAdvanceNetBuffer(a3, a4 + 12);
    if ( a3->DataLength )
    {
      CurrentMdl = a3->CurrentMdl;
      CurrentMdlOffset = a3->CurrentMdlOffset;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      if ( !MappedSystemVa )
        return 3221225626LL;
      DataLength = a3->DataLength;
      v22 = &MappedSystemVa[CurrentMdlOffset];
      ByteCount = CurrentMdl->ByteCount - CurrentMdlOffset;
      v24 = v32;
      if ( DataLength < ByteCount )
        ByteCount = a3->DataLength;
      if ( ByteCount )
      {
LABEL_34:
        result = IpSecAhProcessData(v24, v22, ByteCount);
        if ( (int)result >= 0 )
        {
          DataLength -= ByteCount;
          goto LABEL_36;
        }
        return result;
      }
LABEL_36:
      while ( DataLength )
      {
        CurrentMdl = CurrentMdl->Next;
        ByteCount = CurrentMdl->ByteCount;
        if ( DataLength < ByteCount )
          ByteCount = DataLength;
        if ( ByteCount )
        {
          if ( (CurrentMdl->MdlFlags & 5) != 0 )
            v25 = (char *)CurrentMdl->MappedSystemVa;
          else
            v25 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
          if ( v25 )
          {
            v22 = v25;
            goto LABEL_34;
          }
          return 3221225626LL;
        }
      }
    }
    NetioAdvanceNetBuffer(a3, a5);
    return 0LL;
  }
  while ( 1 )
  {
    v15 = *(void (__fastcall **)(__int64, struct _NET_BUFFER *, unsigned __int8 *, char *, PVOID *, char *))(((unsigned __int64)v12 << 6) + a1 + 520);
    if ( !v15 )
      break;
    v15(a2, a3, &v28, v30, &P, &v29);
    v12 = v28;
    if ( v28 == 51 )
    {
      DataBuffer = P;
      goto LABEL_10;
    }
  }
  if ( v29 )
    ExFreePoolWithTag(P, 0);
  return 3221226011LL;
}
