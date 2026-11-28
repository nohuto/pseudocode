/*
 * XREFs of NtfsGetDiskProperties @ 0x1C0108F34
 * Callers:
 *     NtfsInitializeDevice @ 0x1C0108820 (NtfsInitializeDevice.c)
 * Callees:
 *     RtlStringCchLengthA @ 0x1C0021F70 (RtlStringCchLengthA.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 */

void __fastcall NtfsGetDiskProperties(__int64 a1, _DEVICE_OBJECT *a2)
{
  __int64 v4; // rbx
  unsigned __int64 *PoolWithTag; // rdi
  ULONG_PTR v6; // r14
  ULONG_PTR v7; // rax
  const CHAR *v8; // r8
  ULONG_PTR v9; // rax
  const CHAR *v10; // r8
  unsigned __int64 v11; // rcx
  int v12; // eax
  ULONG_PTR v13; // [rsp+50h] [rbp-78h] BYREF
  unsigned int *v14; // [rsp+58h] [rbp-70h]
  __int64 v15; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp-60h]
  _STRING DestinationString; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v18[2]; // [rsp+80h] [rbp-48h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v15 = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x560038u, 0, 0LL, 0, &v15, 8u, 0LL) >= 0 && (v15 & 0x2000000000000000LL) != 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 64) + 24LL) |= 0x10u;
  PoolWithTag = (unsigned __int64 *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x400uLL, 0x6646744Eu);
  v14 = (unsigned int *)PoolWithTag;
  *(_DWORD *)(v4 + 6808) = -1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1080u, 0, 0LL, 0, PoolWithTag, 0x400u, &v13) >= 0 && v13 == 12 )
    *(_DWORD *)(v4 + 6808) = *((_DWORD *)PoolWithTag + 1);
  v18[0] = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0 )
  {
    v6 = v13;
    if ( v13 - 36 <= 0x3DC && *((unsigned int *)PoolWithTag + 1) >= v13 )
    {
      *(_DWORD *)(v4 + 6724) = *((_DWORD *)PoolWithTag + 7);
      *(_BYTE *)(v4 + 6802) = *((_BYTE *)PoolWithTag + 8);
      *(_BYTE *)(v4 + 6803) = *((_BYTE *)PoolWithTag + 9);
      *(_BYTE *)(v4 + 6804) = *((_BYTE *)PoolWithTag + 11);
      *(_QWORD *)(v4 + 6736) = 0LL;
      v7 = *((unsigned int *)PoolWithTag + 3);
      if ( (unsigned int)v7 >= 0x24
        && v7 < v6
        && RtlStringCchLengthA(
             (STRSAFE_PCNZCH)PoolWithTag + v7,
             v6 - v7,
             (unsigned __int64 *)((char *)PoolWithTag + v7)) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v8);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6728), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6736) = 0LL;
      }
      *(_QWORD *)(v4 + 6752) = 0LL;
      v9 = *((unsigned int *)PoolWithTag + 4);
      if ( (unsigned int)v9 >= 0x24
        && v9 < v6
        && RtlStringCchLengthA(
             (STRSAFE_PCNZCH)PoolWithTag + v9,
             v6 - v9,
             (unsigned __int64 *)((char *)PoolWithTag + v9)) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v10);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6744), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6752) = 0LL;
      }
    }
  }
  LODWORD(v18[0]) = 1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0
    && v13 == 32
    && *((_DWORD *)PoolWithTag + 1) == 32 )
  {
    *(_DWORD *)(v4 + 6792) = *((_DWORD *)PoolWithTag + 2);
    *(_DWORD *)(v4 + 6796) = *((_DWORD *)PoolWithTag + 3);
    *(_BYTE *)(v4 + 6800) = *((_BYTE *)PoolWithTag + 20);
    *(_BYTE *)(v4 + 6801) = *((_BYTE *)PoolWithTag + 23);
  }
  LODWORD(v18[0]) = 14;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0
    && v13 >= 0x20
    && *((unsigned int *)PoolWithTag + 1) >= v13 )
  {
    *(_DWORD *)(v4 + 6812) = *((_DWORD *)PoolWithTag + 3);
  }
  LODWORD(v18[0]) = 8;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0
    && v13 == 12
    && *((_DWORD *)PoolWithTag + 1) == 12 )
  {
    *(_BYTE *)(v4 + 8649) ^= (*(_BYTE *)(v4 + 8649) ^ (32 * *((_BYTE *)PoolWithTag + 8))) & 0x20;
  }
  LODWORD(v18[0]) = 11;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0
    && v13 >= 0x20
    && *((_DWORD *)PoolWithTag + 1) == v13 )
  {
    v11 = PoolWithTag[2];
    v16 = v11;
    if ( (PoolWithTag[1] & 1) != 0 )
      *(_DWORD *)(v4 + 24) |= 0x200u;
    if ( (unsigned int)(*(_DWORD *)(v4 + 6724) - 14) > 2 )
    {
      if ( v11 > 0x4000 )
        v11 = 0x4000LL;
      v16 = v11;
      *(_DWORD *)(v4 + 304) = v11;
    }
    if ( *((_DWORD *)PoolWithTag + 1) >= 0x28u )
    {
      *(_DWORD *)(v4 + 1528) = *((_DWORD *)PoolWithTag + 9);
      *(_DWORD *)(v4 + 1532) = *((_DWORD *)PoolWithTag + 8);
    }
  }
  LODWORD(v18[0]) = 13;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0 && v13 == 48 )
    *(_BYTE *)(v4 + 8649) |= 8u;
  LODWORD(v18[0]) = 7;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) < 0 || v13 != 12 )
  {
    *(_DWORD *)(v4 + 24) &= ~0x8000u;
    v12 = *(_DWORD *)(v4 + 24);
LABEL_43:
    *(_DWORD *)(v4 + 24) = v12 | 0x10000;
    goto LABEL_52;
  }
  *(_DWORD *)(v4 + 24) |= 0x8000u;
  v12 = *(_DWORD *)(v4 + 24);
  if ( *((_BYTE *)PoolWithTag + 8) )
    goto LABEL_43;
LABEL_52:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
