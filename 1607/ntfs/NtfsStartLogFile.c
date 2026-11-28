/*
 * XREFs of NtfsStartLogFile @ 0x1C0133850
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsOpenLogFile @ 0x1C01353C8 (LfsOpenLogFile.c)
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // ecx
  NTSTATUS v6; // eax
  int v7; // ecx
  signed __int64 v8; // r9
  signed __int64 v9; // rax
  signed __int64 v10; // rbx
  int v11; // edx
  signed __int64 v12; // rcx
  bool v13; // zf
  signed __int64 v14; // rsi
  int v15; // r10d
  signed __int64 v16; // rcx
  bool v17; // zf
  signed __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // r8
  _UNICODE_STRING v21; // xmm0
  __int64 v22; // rcx
  __int64 result; // rax
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-9h] BYREF
  _UNICODE_STRING v25; // [rsp+90h] [rbp+7h] BYREF
  _DWORD v26[8]; // [rsp+A0h] [rbp+17h] BYREF
  BOOLEAN IsPortable; // [rsp+F0h] [rbp+67h] BYREF

  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v4 = 0;
  v5 = *(_DWORD *)(a2 + 4);
  v26[1] = 3 - (*(_BYTE *)(a2 + 794) < 3u);
  if ( (dword_1C007904C & 1) != 0 )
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
  if ( (dword_1C0078E70 & 0x4101) != 0 || (v5 & 0x4000000) != 0 )
    goto LABEL_15;
  v6 = RtlCheckPortableOperatingSystem(&IsPortable);
  if ( v6 < 0 )
  {
    if ( v6 == -1073741275 )
      goto LABEL_16;
    goto LABEL_15;
  }
  if ( IsPortable )
  {
LABEL_15:
    v4 |= 8u;
    v26[0] = v4;
  }
LABEL_16:
  if ( (dword_1C0078E70 & 2) != 0 )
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
    v9 = *(_QWORD *)(a1 + 24);
    if ( *(_QWORD *)(a1 + 32) < v9 )
    {
      v10 = *(_QWORD *)(a1 + 448);
      if ( v9 < v10 )
        v10 = *(_QWORD *)(a1 + 24);
      if ( v10 > *(_QWORD *)(a1 + 40) )
      {
        if ( (v7 & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1447118LL);
          LODWORD(v8) = -1;
        }
        v11 = *(_DWORD *)(a1 + 184);
        if ( (v11 & 0x20000) == 0 )
          goto LABEL_40;
        v12 = *(_QWORD *)(a1 + 448);
        if ( v12 >= v10 )
        {
          if ( *(_QWORD *)(a1 + 40) <= v10 )
          {
LABEL_40:
            *(_QWORD *)(a1 + 40) = v10;
            goto LABEL_41;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) && v10 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v14 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v14 < v12 )
            {
              if ( (v11 & 0x200) != 0 && v12 != v14 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1447118LL);
              *(_QWORD *)(a1 + 448) = v14;
            }
            goto LABEL_40;
          }
          if ( (v11 & 0x200) == 0 )
          {
LABEL_52:
            *(_QWORD *)(a1 + 448) = v10;
            goto LABEL_40;
          }
          v13 = v12 == v10;
        }
        else
        {
          v13 = (*(_DWORD *)(a1 + 184) & 0x200) == 0;
        }
        if ( !v13 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1447118LL);
        goto LABEL_52;
      }
    }
  }
LABEL_41:
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 24);
  if ( (*(_DWORD *)(a1 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1447119LL);
  v15 = *(_DWORD *)(a1 + 184);
  if ( (v15 & 0x20000) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 448);
    v16 = *(_QWORD *)(a1 + 24);
    if ( v8 < v16 )
    {
      v17 = (*(_DWORD *)(a1 + 184) & 0x200) == 0;
      goto LABEL_64;
    }
    if ( *(_QWORD *)(a1 + 40) > v16 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) || v16 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v15 & 0x200) == 0 )
        {
LABEL_67:
          v19 = *(_QWORD *)(a1 + 24);
LABEL_68:
          *(_QWORD *)(a1 + 448) = v19;
          goto LABEL_69;
        }
        v17 = v8 == v16;
LABEL_64:
        if ( !v17 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1447119LL);
        goto LABEL_67;
      }
      v18 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v18 < v8 )
      {
        if ( (v15 & 0x200) != 0 && v8 != v18 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1447119LL);
        v19 = (*(_QWORD *)(a1 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_68;
      }
    }
  }
LABEL_69:
  v20 = *(_QWORD *)(a1 + 24);
  v21 = DestinationString;
  v22 = *(_QWORD *)(a1 + 264);
  *(_QWORD *)(a1 + 40) = v20;
  v25 = v21;
  result = LfsOpenLogFile(v22, (unsigned int)&v25, v20, v8, v20, *(_DWORD *)(a2 + 8000), (__int64)v26, a2);
  *(_DWORD *)(a2 + 2392) = result;
  _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x1000u);
  return result;
}
