/*
 * XREFs of NtfsSendTPMapBitNotSetEvent @ 0x1C017D0A0
 * Callers:
 *     NtfsScanEntireBitmap @ 0x1C011BE68 (NtfsScanEntireBitmap.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C011F3F0 (NtfsRepairGetVolumeId.c)
 */

__int64 NtfsSendTPMapBitNotSetEvent(__int64 a1, __int64 a2, ...)
{
  unsigned __int64 v2; // rbp
  unsigned __int32 v5; // r12d
  char v6; // di
  char v7; // si
  struct _ERESOURCE *v9; // r14
  __int128 v10; // xmm0
  unsigned __int16 v11; // ax
  int v12; // ecx
  char v13; // [rsp+70h] [rbp+0h] BYREF
  __int64 v14; // [rsp+170h] [rbp+100h] BYREF
  va_list va; // [rsp+170h] [rbp+100h]
  __int64 v16; // [rsp+178h] [rbp+108h] BYREF
  va_list va1; // [rsp+178h] [rbp+108h]
  __int64 v18; // [rsp+180h] [rbp+110h]
  va_list va2; // [rsp+188h] [rbp+118h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, _QWORD);
  v2 = (unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v2 + 24) = a2;
  v5 = 0;
  *(_WORD *)(v2 + 4) = 0;
  v6 = 0;
  *(_BYTE *)(v2 + 1) = 0;
  v7 = 0;
  *(_BYTE *)v2 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200) == 0 )
    return 3221225480LL;
  v9 = (struct _ERESOURCE *)(a2 + 2184);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2184)) )
  {
    NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)a2, 1);
    v6 = 1;
    *(_BYTE *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    if ( (_BYTE)v18 )
      v10 = NTFS_TPMAP_BIT_NOT_SET_REPAIRED;
    else
      v10 = NTFS_TPMAP_BIT_NOT_SET;
    *(_OWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v10;
    NtfsRepairGetVolumeId(a1, a2, 0, v2 + 8, (_BYTE *)((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL));
    v11 = *(_WORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( !v11 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)(v2 + 8), L"??");
      v11 = *(_WORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    }
    *(_QWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_QWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                     + 0x10);
    *(_DWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v11;
    *(_DWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3C) = 0;
    *(_QWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = ((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 4;
    *(_QWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 2LL;
    v12 = *(unsigned __int16 *)(a2 + 7856);
    *(_QWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = *(_QWORD *)(a2 + 7864);
    *(_DWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v12;
    *(_DWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C) = 0;
    *(_QWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = ((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 4;
    *(_QWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 2LL;
    *(_QWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = va;
    *(_QWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 8LL;
    *(_QWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = va1;
    *(_QWORD *)(((unsigned __int64)&v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 8LL;
    v5 = EtwWrite(
           Microsoft_Windows_NtfsHandle,
           (PCEVENT_DESCRIPTOR)(v2 + 32),
           0LL,
           6u,
           (PEVENT_DATA_DESCRIPTOR)(v2 + 48));
    v7 = *(_BYTE *)v2;
  }
  if ( v6 )
    ExReleaseResourceLite(v9);
  if ( v7 )
    RtlFreeUnicodeString((PUNICODE_STRING)(v2 + 8));
  return v5;
}
