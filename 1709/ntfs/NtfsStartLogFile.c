/*
 * XREFs of NtfsStartLogFile @ 0x1C01176DC
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsOpenLogFile @ 0x1C012ADE0 (LfsOpenLogFile.c)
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
  if ( (dword_1C00843DC & 1) != 0 )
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
  if ( (dword_1C00841F0 & 0x4101) != 0 || (v5 & 0x4000000) != 0 )
    goto LABEL_23;
  v6 = RtlCheckPortableOperatingSystem(&IsPortable);
  if ( v6 < 0 )
  {
    if ( v6 == -1073741275 )
      goto LABEL_13;
    goto LABEL_23;
  }
  if ( IsPortable )
  {
LABEL_23:
    v4 |= 8u;
    v26[0] = v4;
  }
LABEL_13:
  if ( (dword_1C00841F0 & 2) != 0 )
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
        if ( (v7 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1446939LL);
          LODWORD(v8) = -1;
        }
        v16 = *(_DWORD *)(a1 + 184);
        if ( (v16 & 0x20000) == 0 )
          goto LABEL_45;
        v17 = *(_QWORD *)(a1 + 448);
        if ( v17 >= v15 )
        {
          if ( *(_QWORD *)(a1 + 40) <= v15 )
          {
LABEL_45:
            *(_QWORD *)(a1 + 40) = v15;
            goto LABEL_18;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 272) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v19 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v19 < v17 )
            {
              if ( (v16 & 0x200) != 0 && v17 != v19 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1446939LL);
              *(_QWORD *)(a1 + 448) = v19;
            }
            goto LABEL_45;
          }
          if ( (v16 & 0x200) == 0 )
          {
LABEL_51:
            *(_QWORD *)(a1 + 448) = v15;
            goto LABEL_45;
          }
          v18 = v17 == v15;
        }
        else
        {
          v18 = (*(_DWORD *)(a1 + 184) & 0x200) == 0;
        }
        if ( !v18 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1446939LL);
        goto LABEL_51;
      }
    }
  }
LABEL_18:
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 24);
  if ( (*(_DWORD *)(a1 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1446940LL);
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
        if ( (v9 & 0x200) != 0 && v8 != v22 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1446940LL);
        v23 = (*(_QWORD *)(a1 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_69:
        *(_QWORD *)(a1 + 448) = v23;
        goto LABEL_22;
      }
      if ( (v9 & 0x200) == 0 )
      {
LABEL_68:
        v23 = *(_QWORD *)(a1 + 24);
        goto LABEL_69;
      }
      v21 = v8 == v20;
    }
    else
    {
      v21 = (*(_DWORD *)(a1 + 184) & 0x200) == 0;
    }
    if ( !v21 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1446940LL);
    goto LABEL_68;
  }
LABEL_22:
  v10 = *(_QWORD *)(a1 + 24);
  v11 = DestinationString;
  v12 = *(_QWORD *)(a1 + 264);
  *(_QWORD *)(a1 + 40) = v10;
  v25 = v11;
  result = LfsOpenLogFile(v12, (unsigned int)&v25, v10, v8, v10, *(_DWORD *)(a2 + 8000), (__int64)v26, a2);
  *(_DWORD *)(a2 + 2440) = result;
  _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x1000u);
  return result;
}
