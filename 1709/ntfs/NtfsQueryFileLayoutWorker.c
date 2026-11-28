/*
 * XREFs of NtfsQueryFileLayoutWorker @ 0x1C00A0E40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00A1730 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C00A1F84 (NtfsAddFileEntryToBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r13
  __int64 v5; // r15
  char v6; // si
  char v7; // di
  int v8; // r12d
  _DWORD *v9; // rdx
  char v10; // al
  __int64 v11; // r14
  char v12; // r12
  bool v13; // r13
  __int64 v14; // rdi
  char v15; // bl
  int v16; // esi
  unsigned __int8 v17; // cl
  __int64 Scb; // r15
  __int64 v19; // rcx
  __int64 v20; // r13
  __int64 v21; // rdx
  int v22; // r9d
  int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // ecx
  char v26; // al
  __int64 v27; // rcx
  __int64 v28; // r14
  signed __int64 v29; // r11
  unsigned int i; // r8d
  signed __int64 v31; // r9
  __int64 v32; // r8
  size_t Size; // [rsp+38h] [rbp-170h]
  size_t Sizea; // [rsp+38h] [rbp-170h]
  char v36; // [rsp+51h] [rbp-157h]
  bool v37; // [rsp+53h] [rbp-155h]
  int v38; // [rsp+58h] [rbp-150h]
  __int64 v42; // [rsp+88h] [rbp-120h] BYREF
  __int64 v43; // [rsp+90h] [rbp-118h]
  PVOID v44; // [rsp+98h] [rbp-110h]
  __int64 v45[12]; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v46; // [rsp+100h] [rbp-A8h]
  __int64 v47[3]; // [rsp+108h] [rbp-A0h] BYREF
  UNICODE_STRING String2; // [rsp+120h] [rbp-88h] BYREF
  __int16 v49; // [rsp+130h] [rbp-78h] BYREF
  __int16 v50; // [rsp+132h] [rbp-76h]
  __int64 v51; // [rsp+138h] [rbp-70h]
  _UNICODE_STRING DestinationString; // [rsp+140h] [rbp-68h] BYREF
  WCHAR SourceString[8]; // [rsp+150h] [rbp-58h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = a1;
  v47[2] = a1;
  v47[1] = a2;
  v44 = 0LL;
  v6 = 0;
  v37 = 0;
  v7 = 0;
  v8 = 0;
  v38 = 0;
  memset(v45, 0, 0x58uLL);
  v9 = *(_DWORD **)(v3 + 64);
  if ( v9[2] != 2 )
    goto LABEL_2;
  v24 = *(_DWORD *)(v4 + 8);
  if ( v24 >= v9[4 * v9[3] + 4] )
  {
    v25 = v9[4 * v9[3] + 6];
    if ( v24 <= v25 )
    {
      v37 = v24 == v25;
LABEL_2:
      if ( (*v9 & 0x800) != 0 )
      {
        v26 = NtfsLookupInFileRecord(v5, v4, 0LL, 0LL, 0, 0LL, 0, (__int64)v45);
        while ( 1 )
        {
          if ( !v26 )
            goto LABEL_77;
          v28 = v45[0];
          if ( (**(_DWORD **)(v3 + 64) & 0x1000) != 0 && *(_DWORD *)v45[0] == 256 )
          {
            if ( *(_BYTE *)(v45[0] + 9) )
            {
              wcscpy((wchar_t *)SourceString, L"$DSC");
              RtlInitUnicodeString(&DestinationString, SourceString);
              String2.MaximumLength = 2 * *(unsigned __int8 *)(v28 + 9);
              String2.Length = String2.MaximumLength;
              String2.Buffer = (PWCH)(v28 + *(unsigned __int16 *)(v28 + 10));
              if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
                break;
            }
          }
          if ( v6 )
          {
            v26 = 0;
          }
          else
          {
            if ( v45[5] )
            {
              LODWORD(Sizea) = 0;
              v26 = NtfsLookupExternalAttribute(v5, v4, 0LL, 0, 0LL, Sizea, (__int64)v45);
            }
            else
            {
              v26 = NtfsLookupInFileRecord(v5, v4, 0LL, 0LL, 0, 0LL, 0, (__int64)v45);
            }
            if ( !v26 )
            {
              v6 = 1;
              NtfsCleanupAttributeContext(v27, v45);
              memset(v45, 0, 0x58uLL);
              v26 = NtfsLookupInFileRecord(v5, v4, 0LL, 0LL, 0, 0LL, 0, (__int64)v45);
            }
          }
        }
        v7 = 1;
LABEL_77:
        NtfsCleanupAttributeContext(v27, v45);
        memset(v45, 0, 0x58uLL);
        if ( !v7 )
          goto LABEL_89;
      }
      v10 = NtfsLookupInFileRecord(v5, v4, 0LL, 0LL, 0, 0LL, 0, (__int64)v45);
      v36 = 0;
      while ( 1 )
      {
        if ( !v10 )
        {
          if ( *(_BYTE *)(v3 + 32) )
          {
            v19 = *(_QWORD *)(v3 + 8);
            if ( v19 )
            {
              *(_BYTE *)(v3 + 33) = 1;
              *(_DWORD *)(v19 + 4) = *(_DWORD *)v3 - v19;
              *(_BYTE *)(v3 + 33) = 0;
            }
            *(_QWORD *)(v3 + 8) = *(_QWORD *)v3;
            *(_QWORD *)v3 = *(_QWORD *)(v3 + 24);
            ++*(_DWORD *)(v3 + 36);
            *(_BYTE *)(v3 + 32) = 0;
          }
          v8 = v38;
          goto LABEL_89;
        }
        v11 = 0LL;
        v46 = 0LL;
        v12 = 0;
        v13 = 1;
        v14 = v45[0];
        v15 = *(_BYTE *)(v45[0] + 8);
        v16 = 0;
        if ( v15 )
          v13 = *(_QWORD *)(v45[0] + 16) == 0LL;
        else
          v16 = 12;
        v17 = *(_BYTE *)(v45[0] + 9);
        v50 = 2 * v17;
        v49 = v50;
        if ( v17 )
          v51 = v45[0] + *(unsigned __int16 *)(v45[0] + 10);
        Scb = NtfsCreateScb(v5, a2, *(_DWORD *)v45[0], (unsigned int)&v49, 0, 0LL, 0LL);
        if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, Scb, v14);
        if ( v15 )
        {
          if ( !v13 )
            goto LABEL_53;
          v20 = 0LL;
          v43 = 0LL;
          v11 = (__int64)(*(_QWORD *)(v14 + 40) + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 88) + 480LL);
          v46 = v11;
          while ( v20 <= v11 )
          {
            if ( v12 )
              goto LABEL_53;
            v42 = 0LL;
            if ( (unsigned __int8)NtfsLookupRealAllocation(a1, Scb, v20, v47, (unsigned __int64 *)&v42, 0LL, 0LL) )
            {
              v3 = a3;
              v21 = *(_QWORD *)(a3 + 64);
              if ( *(_DWORD *)(v21 + 8) != 1 )
                goto LABEL_20;
              v29 = v47[0] + v42 - 1;
              if ( !v42 )
                v29 = v47[0];
              for ( i = 0; i < *(_DWORD *)(v21 + 4); ++i )
              {
                v31 = *(_QWORD *)(v21 + 16LL * i + 16);
                if ( v47[0] <= *(_QWORD *)(v21 + 16LL * i + 24) + v31 - 1 && v29 >= v31 )
                {
                  v12 = 1;
                  break;
                }
              }
              v20 += v42;
            }
            else if ( v42 <= 0 )
            {
              ++v20;
            }
            else
            {
              v20 += v42;
            }
            v43 = v20;
          }
          if ( v12 )
          {
LABEL_53:
            v3 = a3;
          }
          else
          {
            v3 = a3;
            if ( (**(_DWORD **)(a3 + 64) & 0x20) != 0 )
            {
              v16 |= 8u;
              goto LABEL_20;
            }
          }
        }
        else
        {
          v3 = a3;
          if ( (**(_DWORD **)(a3 + 64) & 0x20) != 0 )
            goto LABEL_20;
        }
        if ( !v12 )
          goto LABEL_14;
LABEL_20:
        v4 = a2;
        if ( !*(_BYTE *)(v3 + 32) )
        {
          v8 = NtfsAddFileEntryToBuffer(a1, v3, a2, Scb);
          v38 = v8;
          if ( v8 < 0 )
          {
            v5 = a1;
            goto LABEL_89;
          }
        }
        if ( (**(_DWORD **)(v3 + 64) & 0xC) == 0 )
        {
LABEL_14:
          v5 = a1;
          goto LABEL_15;
        }
        v22 = Scb;
        v5 = a1;
        v23 = NtfsAddStreamLayoutEntryToBuffer(a1, v3, v14, v22, v16, v11);
        v8 = v23;
        v38 = v23;
        if ( v23 < 0 )
          goto LABEL_89;
LABEL_15:
        if ( v36 )
        {
          v10 = 0;
        }
        else
        {
          if ( v45[5] )
          {
            LODWORD(Size) = 0;
            v10 = NtfsLookupExternalAttribute(v5, a2, 0LL, 0, 0LL, Size, (__int64)v45);
          }
          else
          {
            v10 = NtfsLookupInFileRecord(v5, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v45);
          }
          if ( !v10 )
          {
            v36 = 1;
            if ( v45[2] )
            {
              CcUnpinData((PVOID)v45[2]);
              v45[2] = 0LL;
            }
            if ( v45[5] )
            {
              CcUnpinData((PVOID)v45[5]);
              v45[5] = 0LL;
            }
            if ( v45[9] )
            {
              CcUnpinData((PVOID)v45[9]);
              v45[9] = 0LL;
            }
            memset(v45, 0, 0x58uLL);
            v10 = NtfsLookupInFileRecord(v5, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v45);
          }
        }
        v4 = a2;
      }
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 1207605LL);
  v8 = -1073741267;
LABEL_89:
  if ( v45[2] )
  {
    CcUnpinData((PVOID)v45[2]);
    v45[2] = 0LL;
  }
  if ( v45[5] )
  {
    CcUnpinData((PVOID)v45[5]);
    v45[5] = 0LL;
  }
  if ( v45[9] )
  {
    CcUnpinData((PVOID)v45[9]);
    v45[9] = 0LL;
  }
  if ( v44 )
    CcUnpinData(v44);
  NtfsFreeSnapshotsForFcb(v5, v4);
  v32 = *(_QWORD *)(v4 + 88);
  if ( *(_QWORD *)(*(_QWORD *)(v32 + 48) + 168LL) == v4 || *(_QWORD *)(*(_QWORD *)(v32 + 72) + 168LL) == v4 )
    NtfsReleaseFcb(v5, v4);
  if ( v8 >= 0 && v37 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 1208027LL);
    return (unsigned int)-1073741267;
  }
  return (unsigned int)v8;
}
