/*
 * XREFs of NtfsStartLogFile @ 0x1C012A88C
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     LfsOpenLogFile @ 0x1C012AA5C (LfsOpenLogFile.c)
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // ecx
  NTSTATUS v6; // eax
  int v7; // ecx
  signed __int64 v8; // r9
  int v9; // r10d
  __int64 v10; // r8
  _UNICODE_STRING v11; // xmm0
  __int64 v12; // rcx
  __int64 result; // rax
  signed __int64 v14; // rax
  signed __int64 v15; // rbx
  int v16; // edx
  signed __int64 v17; // rcx
  bool v18; // zf
  signed __int64 v19; // rsi
  signed __int64 v20; // rcx
  bool v21; // zf
  signed __int64 v22; // rcx
  unsigned __int64 v23; // rax
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-9h] BYREF
  _UNICODE_STRING v25; // [rsp+90h] [rbp+7h] BYREF
  _DWORD v26[8]; // [rsp+A0h] [rbp+17h] BYREF
  BOOLEAN IsPortable; // [rsp+F0h] [rbp+67h] BYREF

  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v4 = 0;
  v5 = *(_DWORD *)(a2 + 4);
  v26[1] = 3 - (*(_BYTE *)(a2 + 842) < 3u);
  if ( (dword_1C007F3AC & 1) != 0 )
    v4 = 64;
  v26[0] = v4;
  if ( (v5 & 0x2000000) != 0 )
  {
    v4 |= 1u;
    v26[0] = v4;
  }
  if ( (v5 & 0x10) != 0 )
  {
    v4 |= 2u;
    v26[0] = v4;
  }
  if ( (v5 & 0x20000000) != 0 )
  {
    v4 |= 4u;
    v26[0] = v4;
  }
  if ( (dword_1C007F1D0 & 0x4101) == 0 && (v5 & 0x4000000) == 0 )
  {
    v6 = RtlCheckPortableOperatingSystem(&IsPortable);
    if ( v6 >= 0 )
    {
      if ( !IsPortable )
        goto LABEL_13;
    }
    else if ( v6 == -1073741275 )
    {
      goto LABEL_13;
    }
  }
  v4 |= 8u;
  v26[0] = v4;
LABEL_13:
  if ( (dword_1C007F1D0 & 2) != 0 )
  {
    v4 |= 0x20u;
    v26[0] = v4;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x10) != 0 )
    v26[0] = v4 | 0x10;
  v7 = *(_DWORD *)(a1 + 184);
  LODWORD(v8) = -1;
  if ( (v7 & 0x20000) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 24);
    if ( *(_QWORD *)(a1 + 32) < v14 )
    {
      v15 = *(_QWORD *)(a1 + 448);
      if ( v14 < v15 )
        v15 = *(_QWORD *)(a1 + 24);
      if ( v15 > *(_QWORD *)(a1 + 40) )
      {
        if ( (v7 & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1446941LL);
          LODWORD(v8) = -1;
        }
        v16 = *(_DWORD *)(a1 + 184);
        if ( (v16 & 0x20000) == 0 )
          goto LABEL_44;
        v17 = *(_QWORD *)(a1 + 448);
        if ( v17 >= v15 )
        {
          if ( *(_QWORD *)(a1 + 40) <= v15 )
          {
LABEL_44:
            *(_QWORD *)(a1 + 40) = v15;
            goto LABEL_18;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v19 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v19 < v17 )
            {
              if ( (v16 & 0x200) != 0 && v17 != v19 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1446941LL);
              *(_QWORD *)(a1 + 448) = v19;
            }
            goto LABEL_44;
          }
          if ( (v16 & 0x200) == 0 )
          {
LABEL_50:
            *(_QWORD *)(a1 + 448) = v15;
            goto LABEL_44;
          }
          v18 = v17 == v15;
        }
        else
        {
          v18 = (*(_DWORD *)(a1 + 184) & 0x200) == 0;
        }
        if ( !v18 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1446941LL);
        goto LABEL_50;
      }
    }
  }
LABEL_18:
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 24);
  if ( (*(_DWORD *)(a1 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1446942LL);
  v9 = *(_DWORD *)(a1 + 184);
  if ( (v9 & 0x20000) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 448);
    v20 = *(_QWORD *)(a1 + 24);
    if ( v8 >= v20 )
    {
      if ( *(_QWORD *)(a1 + 40) <= v20 )
        goto LABEL_22;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) && v20 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v22 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v22 >= v8 )
          goto LABEL_22;
        if ( (v9 & 0x200) != 0 && v8 != v22 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1446942LL);
        v23 = (*(_QWORD *)(a1 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_68:
        *(_QWORD *)(a1 + 448) = v23;
        goto LABEL_22;
      }
      if ( (v9 & 0x200) == 0 )
      {
LABEL_67:
        v23 = *(_QWORD *)(a1 + 24);
        goto LABEL_68;
      }
      v21 = v8 == v20;
    }
    else
    {
      v21 = (*(_DWORD *)(a1 + 184) & 0x200) == 0;
    }
    if ( !v21 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1446942LL);
    goto LABEL_67;
  }
LABEL_22:
  v10 = *(_QWORD *)(a1 + 24);
  v11 = DestinationString;
  v12 = *(_QWORD *)(a1 + 264);
  *(_QWORD *)(a1 + 40) = v10;
  v25 = v11;
  result = LfsOpenLogFile(v12, (unsigned int)&v25, v10, v8, v10, *(_DWORD *)(a2 + 8064), (__int64)v26, a2);
  *(_DWORD *)(a2 + 2440) = result;
  _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x1000u);
  return result;
}
