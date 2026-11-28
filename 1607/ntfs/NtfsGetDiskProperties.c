/*
 * XREFs of NtfsGetDiskProperties @ 0x1C013B66C
 * Callers:
 *     NtfsInitializeDevice @ 0x1C013AF6C (NtfsInitializeDevice.c)
 * Callees:
 *     RtlStringCchLengthA @ 0x1C0025964 (RtlStringCchLengthA.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C00FD418 (NtfsDeviceIoControl.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C013BC14 (NtfsUpdateVcbFromGptAttributes.c)
 */

void __fastcall NtfsGetDiskProperties(__int64 a1, _DEVICE_OBJECT *a2)
{
  __int64 v4; // rbx
  unsigned int *PoolWithTag; // rdi
  ULONG_PTR v6; // r14
  ULONG_PTR v7; // rax
  ULONG_PTR v8; // rax
  const CHAR *v9; // r8
  _DWORD *v10; // rdx
  unsigned __int64 v11; // rcx
  PVOID v12; // rcx
  const CHAR *v13; // r8
  ULONG_PTR v14; // [rsp+50h] [rbp-78h] BYREF
  PVOID P; // [rsp+58h] [rbp-70h]
  int v16; // [rsp+60h] [rbp-68h]
  char *v17; // [rsp+68h] [rbp-60h]
  ULONG_PTR v18; // [rsp+70h] [rbp-58h]
  unsigned __int64 v19; // [rsp+78h] [rbp-50h]
  _STRING DestinationString; // [rsp+80h] [rbp-48h] BYREF
  _DWORD v21[4]; // [rsp+90h] [rbp-38h] BYREF

  P = 0LL;
  v14 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  NtfsUpdateVcbFromGptAttributes();
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x400uLL, 0x6646744Eu);
  P = PoolWithTag;
  *(_DWORD *)(v4 + 6816) = -1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1080u, 0, 0LL, 0, PoolWithTag, 0x400u, &v14) >= 0 && v14 == 12 )
    *(_DWORD *)(v4 + 6816) = PoolWithTag[1];
  v21[1] = 0;
  v21[0] = 0;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14) >= 0 )
  {
    v6 = v14;
    if ( v14 - 36 <= 0x3DC && PoolWithTag[1] >= v14 )
    {
      *(_DWORD *)(v4 + 6732) = PoolWithTag[7];
      *(_BYTE *)(v4 + 6810) = *((_BYTE *)PoolWithTag + 8);
      *(_BYTE *)(v4 + 6811) = *((_BYTE *)PoolWithTag + 9);
      *(_BYTE *)(v4 + 6812) = *((_BYTE *)PoolWithTag + 11);
      *(_QWORD *)(v4 + 6744) = 0LL;
      v7 = PoolWithTag[3];
      if ( (unsigned int)v7 >= 0x24 && v7 < v6 )
      {
        v17 = (char *)PoolWithTag + v7;
        v18 = v6 - v7;
        if ( RtlStringCchLengthA((STRSAFE_PCNZCH)PoolWithTag + v7, v6 - v7, (size_t *)((char *)PoolWithTag + v7)) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v13);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6736), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6744) = 0LL;
        }
      }
      *(_QWORD *)(v4 + 6760) = 0LL;
      v8 = PoolWithTag[4];
      if ( (unsigned int)v8 >= 0x24 && v8 < v6 )
      {
        v17 = (char *)PoolWithTag + v8;
        v18 = v6 - v8;
        if ( RtlStringCchLengthA((STRSAFE_PCNZCH)PoolWithTag + v8, v6 - v8, (size_t *)((char *)PoolWithTag + v8)) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v9);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6752), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6760) = 0LL;
        }
      }
    }
  }
  v21[0] = 1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14) >= 0
    && v14 == 32
    && PoolWithTag[1] == 32 )
  {
    *(_DWORD *)(v4 + 6800) = PoolWithTag[2];
    *(_DWORD *)(v4 + 6804) = PoolWithTag[3];
    *(_BYTE *)(v4 + 6808) = *((_BYTE *)PoolWithTag + 20);
    *(_BYTE *)(v4 + 6809) = *((_BYTE *)PoolWithTag + 23);
  }
  v21[0] = 14;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14) >= 0
    && v14 >= 0x20
    && PoolWithTag[1] >= v14 )
  {
    *(_DWORD *)(v4 + 6820) = PoolWithTag[3];
  }
  v21[0] = 8;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14) >= 0
    && v14 == 12
    && PoolWithTag[1] == 12 )
  {
    *(_BYTE *)(v4 + 8873) ^= (*(_BYTE *)(v4 + 8873) ^ (32 * *((_BYTE *)PoolWithTag + 8))) & 0x20;
  }
  v21[0] = 11;
  v16 = NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14);
  if ( v16 >= 0 && v14 >= 0x20 )
  {
    v10 = PoolWithTag + 1;
    if ( PoolWithTag[1] == v14 )
    {
      v11 = *((_QWORD *)PoolWithTag + 2);
      v19 = v11;
      if ( (PoolWithTag[2] & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x200u);
        PoolWithTag = (unsigned int *)P;
      }
      if ( (unsigned int)(*(_DWORD *)(v4 + 6732) - 14) > 2 )
      {
        if ( v11 > 0x4000 )
          v11 = 0x4000LL;
        v19 = v11;
        *(_DWORD *)(v4 + 312) = v11;
      }
      if ( *v10 >= 0x28u )
      {
        *(_DWORD *)(v4 + 1536) = PoolWithTag[9];
        *(_DWORD *)(v4 + 1540) = PoolWithTag[8];
      }
    }
  }
  v21[0] = 13;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14) >= 0 && v14 == 48 )
    *(_BYTE *)(v4 + 8873) |= 8u;
  v21[0] = 7;
  v16 = NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14);
  if ( v16 >= 0 && v14 == 12 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x8000u);
    v12 = P;
    if ( !*((_BYTE *)P + 8) )
      goto LABEL_48;
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(v4 + 24), 0xFFFF7FFF);
  }
  _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x10000u);
  v12 = P;
LABEL_48:
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
}
