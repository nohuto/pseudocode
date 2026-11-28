/*
 * XREFs of NtfsGetDiskProperties @ 0x1C0132E5C
 * Callers:
 *     NtfsInitializeDevice @ 0x1C0132588 (NtfsInitializeDevice.c)
 * Callees:
 *     RtlStringCchLengthA @ 0x1C0025488 (RtlStringCchLengthA.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C00A8B8C (NtfsDeviceIoControl.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C0133458 (NtfsUpdateVcbFromGptAttributes.c)
 */

void __fastcall NtfsGetDiskProperties(__int64 a1, _DEVICE_OBJECT *a2)
{
  __int64 v4; // rbx
  char *PoolWithTag; // rdi
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rax
  const CHAR *v8; // r8
  ULONG_PTR v9; // rax
  const CHAR *v10; // r8
  _DWORD *v11; // rdx
  unsigned __int64 v12; // rcx
  PVOID v13; // rcx
  ULONG_PTR v14; // [rsp+50h] [rbp-88h] BYREF
  PVOID P; // [rsp+58h] [rbp-80h]
  int v16; // [rsp+60h] [rbp-78h]
  char *v17; // [rsp+68h] [rbp-70h]
  ULONG_PTR v18; // [rsp+70h] [rbp-68h]
  unsigned __int64 v19; // [rsp+78h] [rbp-60h]
  _STRING DestinationString; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v21[2]; // [rsp+90h] [rbp-48h] BYREF

  P = 0LL;
  v14 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  NtfsUpdateVcbFromGptAttributes();
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x400uLL, 0x6646744Eu);
  P = PoolWithTag;
  *(_DWORD *)(v4 + 6864) = -1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1084u, 0, 0LL, 0, PoolWithTag, 0x400u, &v14) >= 0 && v14 == 40 )
  {
    *(_DWORD *)(v4 + 6864) = *((_DWORD *)PoolWithTag + 4);
    *(_OWORD *)(v4 + 7872) = *(_OWORD *)(PoolWithTag + 20);
  }
  else if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1080u, 0, 0LL, 0, PoolWithTag, 0x400u, &v14) >= 0 && v14 == 12 )
  {
    *(_DWORD *)(v4 + 6864) = *((_DWORD *)PoolWithTag + 1);
  }
  v21[0] = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14) >= 0 )
  {
    v6 = v14;
    if ( v14 - 36 <= 0x3DC && *((unsigned int *)PoolWithTag + 1) >= v14 )
    {
      *(_DWORD *)(v4 + 6780) = *((_DWORD *)PoolWithTag + 7);
      *(_BYTE *)(v4 + 6858) = PoolWithTag[8];
      *(_BYTE *)(v4 + 6859) = PoolWithTag[9];
      *(_BYTE *)(v4 + 6860) = PoolWithTag[11];
      *(_QWORD *)(v4 + 6792) = 0LL;
      v7 = *((unsigned int *)PoolWithTag + 3);
      if ( (unsigned int)v7 >= 0x24 && v7 < v6 )
      {
        v17 = &PoolWithTag[v7];
        v18 = v6 - v7;
        if ( RtlStringCchLengthA(&PoolWithTag[v7], v6 - v7, (size_t *)&PoolWithTag[v7]) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v8);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6784), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6792) = 0LL;
        }
      }
      *(_QWORD *)(v4 + 6808) = 0LL;
      v9 = *((unsigned int *)PoolWithTag + 4);
      if ( (unsigned int)v9 >= 0x24 && v9 < v6 )
      {
        v17 = &PoolWithTag[v9];
        v18 = v6 - v9;
        if ( RtlStringCchLengthA(&PoolWithTag[v9], v6 - v9, (size_t *)&PoolWithTag[v9]) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v10);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6800), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6808) = 0LL;
        }
      }
    }
  }
  LODWORD(v21[0]) = 1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14) >= 0
    && v14 == 32
    && *((_DWORD *)PoolWithTag + 1) == 32 )
  {
    *(_DWORD *)(v4 + 6848) = *((_DWORD *)PoolWithTag + 2);
    *(_DWORD *)(v4 + 6852) = *((_DWORD *)PoolWithTag + 3);
    *(_BYTE *)(v4 + 6856) = PoolWithTag[20];
    *(_BYTE *)(v4 + 6857) = PoolWithTag[23];
  }
  LODWORD(v21[0]) = 14;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14) >= 0
    && v14 >= 0x20
    && *((unsigned int *)PoolWithTag + 1) >= v14 )
  {
    *(_DWORD *)(v4 + 6868) = *((_DWORD *)PoolWithTag + 3);
  }
  LODWORD(v21[0]) = 8;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14) >= 0
    && v14 == 12
    && *((_DWORD *)PoolWithTag + 1) == 12 )
  {
    *(_BYTE *)(v4 + 8881) ^= (*(_BYTE *)(v4 + 8881) ^ (32 * PoolWithTag[8])) & 0x20;
  }
  LODWORD(v21[0]) = 11;
  v16 = NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14);
  if ( v16 >= 0 && v14 >= 0x20 )
  {
    v11 = PoolWithTag + 4;
    if ( *((_DWORD *)PoolWithTag + 1) == v14 )
    {
      v12 = *((_QWORD *)PoolWithTag + 2);
      v19 = v12;
      if ( (PoolWithTag[8] & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x200u);
        PoolWithTag = (char *)P;
      }
      if ( (unsigned int)(*(_DWORD *)(v4 + 6780) - 14) > 2 && (dword_1C007F1D0 & 0x40000000) == 0 )
      {
        if ( v12 > 0x4000 )
          v12 = 0x4000LL;
        v19 = v12;
        *(_DWORD *)(v4 + 312) = v12;
      }
      if ( *v11 >= 0x28u )
      {
        *(_DWORD *)(v4 + 1584) = *((_DWORD *)PoolWithTag + 9);
        *(_DWORD *)(v4 + 1588) = *((_DWORD *)PoolWithTag + 8);
      }
    }
  }
  LODWORD(v21[0]) = 13;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14) >= 0 && v14 == 48 )
    *(_BYTE *)(v4 + 8881) |= 8u;
  LODWORD(v21[0]) = 7;
  v16 = NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v21, 0xCu, PoolWithTag, 0x400u, &v14);
  if ( v16 >= 0 && v14 == 12 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x8000u);
    v13 = P;
    if ( !*((_BYTE *)P + 8) )
      goto LABEL_52;
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(v4 + 24), 0xFFFF7FFF);
  }
  _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x10000u);
  v13 = P;
LABEL_52:
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
}
