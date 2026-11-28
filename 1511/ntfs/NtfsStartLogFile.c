/*
 * XREFs of NtfsStartLogFile @ 0x1C0118578
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsOpenLogFile @ 0x1C0118700 (LfsOpenLogFile.c)
 */

__int64 __fastcall NtfsStartLogFile(__int64 a1, __int64 a2)
{
  int v4; // r9d
  int v5; // ecx
  int v6; // ebx
  NTSTATUS v7; // eax
  bool v8; // zf
  __int64 v9; // r8
  _UNICODE_STRING v10; // xmm0
  __int64 v11; // rcx
  __int64 result; // rax
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp+7h] BYREF
  _UNICODE_STRING v14; // [rsp+98h] [rbp+17h] BYREF
  _DWORD v15[8]; // [rsp+A8h] [rbp+27h] BYREF
  BOOLEAN IsPortable; // [rsp+E8h] [rbp+67h] BYREF

  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v5 = *(_DWORD *)(a2 + 4);
  v15[1] = 3 - (*(_BYTE *)(a2 + 786) < 3u);
  v6 = (v5 & 0x2000000) != 0;
  v15[0] = v6;
  if ( (v5 & 0x10) != 0 )
  {
    v6 |= 2u;
    v15[0] = v6;
  }
  if ( (v5 & 0x20000000) != 0 )
  {
    v6 |= 4u;
    v15[0] = v6;
  }
  if ( (dword_1C0073F50 & 0x4101) == 0 && (v5 & 0x4000000) == 0 )
  {
    v7 = RtlCheckPortableOperatingSystem(&IsPortable);
    if ( v7 >= 0 )
    {
      if ( !IsPortable )
        goto LABEL_9;
    }
    else if ( v7 == -1073741275 )
    {
      goto LABEL_9;
    }
  }
  v6 |= 8u;
  v15[0] = v6;
LABEL_9:
  if ( (dword_1C0073F50 & 2) != 0 )
  {
    v6 |= 0x20u;
    v15[0] = v6;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x10) != 0 )
    v15[0] = v6 | 0x10;
  v8 = (*(_DWORD *)(a1 + 184) & 0x200) == 0;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 24);
  if ( !v8 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -4, 1446937);
  v9 = *(_QWORD *)(a1 + 24);
  v10 = DestinationString;
  v11 = *(_QWORD *)(a1 + 264);
  *(_QWORD *)(a1 + 40) = v9;
  v14 = v10;
  result = LfsOpenLogFile(v11, (unsigned int)&v14, v9, v4, v9, *(_DWORD *)(a2 + 7976), (__int64)v15, a2);
  *(_DWORD *)(a2 + 4) |= 0x1000u;
  *(_DWORD *)(a2 + 2384) = result;
  return result;
}
