/*
 * XREFs of NtfsQueryFileLayoutWorker @ 0x1C00A0920
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00A11E0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C00A19F4 (NtfsAddFileEntryToBuffer.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r13
  __int64 v5; // rsi
  char v6; // di
  char v7; // r14
  int v8; // r12d
  __int64 i; // r8
  _DWORD *v10; // rdx
  char v11; // al
  __int64 v12; // r14
  char v13; // si
  bool v14; // r15
  int v15; // ebx
  __int64 v16; // rdi
  char v17; // r12
  unsigned __int8 v18; // cl
  __int64 Scb; // r13
  int v20; // r15d
  __int64 v21; // rcx
  __int64 v22; // r12
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // ecx
  char v27; // al
  __int64 v28; // rcx
  __int64 v29; // r15
  __int64 v30; // r10
  __int64 v31; // r9
  __int64 v32; // r8
  size_t Size; // [rsp+38h] [rbp-170h]
  size_t Sizea; // [rsp+38h] [rbp-170h]
  size_t v36; // [rsp+40h] [rbp-168h]
  size_t v37; // [rsp+40h] [rbp-168h]
  char v38; // [rsp+51h] [rbp-157h]
  bool v39; // [rsp+53h] [rbp-155h]
  int v40; // [rsp+58h] [rbp-150h]
  __int64 v44; // [rsp+88h] [rbp-120h] BYREF
  __int64 v45; // [rsp+90h] [rbp-118h]
  __int64 v46; // [rsp+98h] [rbp-110h] BYREF
  PVOID v47; // [rsp+A0h] [rbp-108h]
  __int64 v48[12]; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v49; // [rsp+110h] [rbp-98h]
  __int64 v50; // [rsp+118h] [rbp-90h]
  __int64 v51; // [rsp+120h] [rbp-88h]
  UNICODE_STRING String2; // [rsp+128h] [rbp-80h] BYREF
  __int16 v53; // [rsp+138h] [rbp-70h] BYREF
  __int16 v54; // [rsp+13Ah] [rbp-6Eh]
  __int64 v55; // [rsp+140h] [rbp-68h]
  _UNICODE_STRING DestinationString; // [rsp+148h] [rbp-60h] BYREF
  WCHAR SourceString[8]; // [rsp+158h] [rbp-50h] BYREF

  v4 = a2;
  v5 = a1;
  v51 = a1;
  v50 = a2;
  v47 = 0LL;
  v6 = 0;
  v38 = 0;
  v39 = 0;
  v7 = 0;
  v8 = 0;
  v40 = 0;
  memset(v48, 0, 0x58uLL);
  v10 = *(_DWORD **)(a3 + 64);
  if ( v10[2] != 2 )
    goto LABEL_2;
  v25 = *(_DWORD *)(v4 + 8);
  if ( v25 >= v10[4 * v10[3] + 4] )
  {
    v26 = v10[4 * v10[3] + 6];
    if ( v25 <= v26 )
    {
      v39 = v25 == v26;
LABEL_2:
      if ( (*v10 & 0x800) != 0 )
      {
        v27 = NtfsLookupInFileRecord(v5, v4, 0LL, 0LL, 0, 0LL, 0, (__int64)v48);
        while ( 1 )
        {
          if ( !v27 )
            goto LABEL_75;
          v29 = v48[0];
          if ( (**(_DWORD **)(a3 + 64) & 0x1000) != 0 && *(_DWORD *)v48[0] == 256 )
          {
            if ( *(_BYTE *)(v48[0] + 9) )
            {
              wcscpy((wchar_t *)SourceString, L"$DSC");
              RtlInitUnicodeString(&DestinationString, SourceString);
              String2.MaximumLength = 2 * *(unsigned __int8 *)(v29 + 9);
              String2.Length = String2.MaximumLength;
              String2.Buffer = (PWCH)(v29 + *(unsigned __int16 *)(v29 + 10));
              if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
                break;
            }
          }
          if ( v6 )
          {
            v27 = 0;
          }
          else
          {
            if ( v48[5] )
            {
              LODWORD(Sizea) = 0;
              v27 = NtfsLookupExternalAttribute(v5, v4, 0LL, 0, 0LL, Sizea, (__int64)v48);
            }
            else
            {
              LODWORD(v36) = 0;
              v27 = NtfsLookupInFileRecord(v5, v4, 0LL, 0LL, 0, 0LL, v36, (__int64)v48);
            }
            if ( !v27 )
            {
              v6 = 1;
              NtfsCleanupAttributeContext(v28, v48);
              memset(v48, 0, 0x58uLL);
              LODWORD(v36) = 0;
              v27 = NtfsLookupInFileRecord(v5, v4, 0LL, 0LL, 0, 0LL, v36, (__int64)v48);
            }
          }
        }
        v7 = 1;
LABEL_75:
        v38 = 0;
        NtfsCleanupAttributeContext(v28, v48);
        memset(v48, 0, 0x58uLL);
        if ( !v7 )
          goto LABEL_88;
      }
      LODWORD(v36) = 0;
      v11 = NtfsLookupInFileRecord(v5, v4, 0LL, 0LL, 0, 0LL, v36, (__int64)v48);
      while ( 1 )
      {
        if ( !v11 )
        {
          if ( *(_BYTE *)(a3 + 32) )
          {
            v21 = *(_QWORD *)(a3 + 8);
            if ( v21 )
            {
              *(_BYTE *)(a3 + 33) = 1;
              *(_DWORD *)(v21 + 4) = *(_DWORD *)a3 - v21;
              *(_BYTE *)(a3 + 33) = 0;
            }
            *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
            *(_QWORD *)a3 = *(_QWORD *)(a3 + 24);
            ++*(_DWORD *)(a3 + 36);
            *(_BYTE *)(a3 + 32) = 0;
          }
          v8 = v40;
          goto LABEL_88;
        }
        v12 = 0LL;
        v49 = 0LL;
        v13 = 0;
        v14 = 1;
        v15 = 0;
        v16 = v48[0];
        if ( *(_BYTE *)(v48[0] + 8) )
        {
          v17 = 0;
          v14 = *(_QWORD *)(v48[0] + 16) == 0LL;
        }
        else
        {
          v17 = 1;
          v15 = 12;
        }
        v18 = *(_BYTE *)(v48[0] + 9);
        v54 = 2 * v18;
        v53 = v54;
        if ( v18 )
          v55 = v48[0] + *(unsigned __int16 *)(v48[0] + 10);
        Scb = NtfsCreateScb(a1, v4, *(_DWORD *)v48[0], (unsigned int)&v53, 0, 0LL, 0LL);
        if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, Scb, v16);
        if ( v17 )
        {
          v20 = a2;
          if ( (**(_DWORD **)(a3 + 64) & 0x20) == 0 )
            goto LABEL_13;
        }
        else
        {
          if ( !v14 )
          {
            v20 = a2;
LABEL_13:
            v5 = a1;
            goto LABEL_14;
          }
          v22 = 0LL;
          v45 = 0LL;
          v20 = a2;
          v12 = (__int64)(*(_QWORD *)(v16 + 40) + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 88) + 480LL);
          v49 = v12;
          while ( v22 <= v12 )
          {
            if ( v13 )
              goto LABEL_37;
            v44 = 0LL;
            if ( (unsigned __int8)NtfsLookupRealAllocation(a1, Scb, v22, (__int64)&v46, &v44, 0LL, 0LL) )
            {
              v23 = *(_QWORD *)(a3 + 64);
              if ( *(_DWORD *)(v23 + 8) != 1 )
                goto LABEL_37;
              v30 = v46 + v44 - 1;
              if ( !v44 )
                v30 = v46;
              for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v23 + 4); i = (unsigned int)(i + 1) )
              {
                v31 = *(_QWORD *)(v23 + 16LL * (unsigned int)i + 16);
                if ( v46 <= *(_QWORD *)(v23 + 16LL * (unsigned int)i + 24) + v31 - 1 && v30 >= v31 )
                {
                  v13 = 1;
                  break;
                }
              }
              v22 += v44;
            }
            else if ( v44 <= 0 )
            {
              ++v22;
            }
            else
            {
              v22 += v44;
            }
            v45 = v22;
          }
          if ( !v13 )
          {
            if ( (**(_DWORD **)(a3 + 64) & 0x20) == 0 )
              goto LABEL_13;
            v15 |= 8u;
          }
        }
LABEL_37:
        if ( !*(_BYTE *)(a3 + 32) )
        {
          v8 = NtfsAddFileEntryToBuffer(a1);
          v40 = v8;
          if ( v8 < 0 )
          {
            v4 = a2;
            v5 = a1;
            goto LABEL_88;
          }
        }
        if ( (**(_DWORD **)(a3 + 64) & 0xC) == 0 )
          goto LABEL_13;
        v5 = a1;
        v24 = NtfsAddStreamLayoutEntryToBuffer(a1, a3, v16, Scb, v15, v12);
        v8 = v24;
        v40 = v24;
        if ( v24 < 0 )
        {
          v4 = a2;
          goto LABEL_88;
        }
LABEL_14:
        if ( v38 )
        {
          v11 = 0;
        }
        else
        {
          if ( v48[5] )
          {
            LODWORD(Size) = 0;
            v11 = NtfsLookupExternalAttribute(v5, v20, 0LL, 0, 0LL, Size, (__int64)v48);
          }
          else
          {
            LODWORD(v37) = 0;
            v11 = NtfsLookupInFileRecord(v5, v20, 0LL, 0LL, 0, 0LL, v37, (__int64)v48);
          }
          if ( !v11 )
          {
            v38 = 1;
            if ( v48[2] )
            {
              CcUnpinData((PVOID)v48[2]);
              v48[2] = 0LL;
            }
            if ( v48[5] )
            {
              CcUnpinData((PVOID)v48[5]);
              v48[5] = 0LL;
            }
            if ( v48[9] )
            {
              CcUnpinData((PVOID)v48[9]);
              v48[9] = 0LL;
            }
            memset(v48, 0, 0x58uLL);
            LODWORD(v37) = 0;
            v11 = NtfsLookupInFileRecord(v5, v20, 0LL, 0LL, 0, 0LL, v37, (__int64)v48);
          }
        }
        v4 = a2;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 1206741LL);
  v8 = -1073741267;
LABEL_88:
  if ( v48[2] )
  {
    CcUnpinData((PVOID)v48[2]);
    v48[2] = 0LL;
  }
  if ( v48[5] )
  {
    CcUnpinData((PVOID)v48[5]);
    v48[5] = 0LL;
  }
  if ( v48[9] )
  {
    CcUnpinData((PVOID)v48[9]);
    v48[9] = 0LL;
  }
  if ( v47 )
    CcUnpinData(v47);
  NtfsFreeSnapshotsForFcb(v5, v4, i);
  v32 = *(_QWORD *)(v4 + 88);
  if ( *(_QWORD *)(*(_QWORD *)(v32 + 48) + 168LL) == v4 || *(_QWORD *)(*(_QWORD *)(v32 + 72) + 168LL) == v4 )
    NtfsReleaseFcb(v5, v4, v32);
  if ( v8 >= 0 && v39 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 1207163LL);
    return (unsigned int)-1073741267;
  }
  return (unsigned int)v8;
}
