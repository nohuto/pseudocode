/*
 * XREFs of NtfsIsBootSectorNtfs @ 0x1C010A46C
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsBootSectorNtfs(__int64 a1, __int64 a2)
{
  unsigned int v3; // ecx
  int v5; // eax
  unsigned __int8 v6; // cl
  unsigned __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rax
  char v10; // cl
  unsigned __int64 v11; // r9
  char v12; // dl

  v3 = *(_DWORD *)(a2 + 348);
  if ( v3 < 0x100 )
    return 0;
  if ( *(_BYTE *)(a1 + 3) != 78 )
    return 0;
  if ( *(_BYTE *)(a1 + 4) != 84 )
    return 0;
  if ( *(_BYTE *)(a1 + 5) != 70 )
    return 0;
  if ( *(_BYTE *)(a1 + 6) != 83 )
    return 0;
  if ( *(_BYTE *)(a1 + 7) != 32 )
    return 0;
  if ( *(_BYTE *)(a1 + 8) != 32 )
    return 0;
  if ( *(_BYTE *)(a1 + 9) != 32 )
    return 0;
  if ( *(_BYTE *)(a1 + 10) != 32 )
    return 0;
  if ( *(_BYTE *)(a1 + 11) )
    return 0;
  v5 = *(unsigned __int8 *)(a1 + 12) << 8;
  if ( v5 != v3 || v5 > 4096 )
    return 0;
  v6 = *(_BYTE *)(a1 + 13);
  if ( (unsigned __int8)(v6 - 1) > 0x3Fu
    || (v7 = 0x800000008000808BuLL, !_bittest64((const __int64 *)&v7, (unsigned __int8)(v6 - 1))) )
  {
    if ( v6 != 0x80 )
      return 0;
  }
  if ( !*(_BYTE *)(a1 + 14)
    && !*(_BYTE *)(a1 + 15)
    && !*(_BYTE *)(a1 + 16)
    && !*(_BYTE *)(a1 + 17)
    && !*(_BYTE *)(a1 + 18)
    && !*(_BYTE *)(a1 + 19)
    && !*(_BYTE *)(a1 + 20)
    && !*(_BYTE *)(a1 + 22)
    && !*(_BYTE *)(a1 + 23)
    && !*(_BYTE *)(a1 + 32)
    && !*(_BYTE *)(a1 + 33)
    && !*(_BYTE *)(a1 + 34)
    && !*(_BYTE *)(a1 + 35)
    && (v8 = *(_QWORD *)(a1 + 40), v8 > 0)
    && v8 <= *(_QWORD *)(a2 + 416)
    && (v9 = *(_QWORD *)(a2 + 408) / (__int64)v6, v9 <= 0xFFFFFFFFLL)
    && *(_QWORD *)(a1 + 48) <= v9
    && *(_QWORD *)(a1 + 56) <= v9
    && ((v10 = *(_BYTE *)(a1 + 64), v11 = 0x8000808B007FFFFFuLL, (unsigned __int8)(v10 + 31) <= 0x3Fu)
     && _bittest64((const __int64 *)&v11, (char)(v10 + 31))
     || v10 == 64)
    && ((v12 = *(_BYTE *)(a1 + 68), (unsigned __int8)(v12 + 31) <= 0x3Fu)
     && _bittest64((const __int64 *)&v11, (char)(v12 + 31))
     || v12 == 64) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
