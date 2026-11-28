/*
 * XREFs of NtfsIsBootSectorNtfs @ 0x1C013F464
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsBootSectorNtfs(__int64 a1, __int64 a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // eax
  unsigned __int8 v5; // cl
  unsigned __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rax
  char v9; // cl
  unsigned __int64 v10; // r9
  char v11; // dl

  v3 = *(_DWORD *)(a2 + 356);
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
  v4 = *(unsigned __int8 *)(a1 + 12) << 8;
  if ( v4 != v3 || v4 > 0x1000 )
    return 0;
  v5 = *(_BYTE *)(a1 + 13);
  if ( (unsigned __int8)(v5 - 1) > 0x3Fu
    || (v6 = 0x800000008000808BuLL, !_bittest64((const __int64 *)&v6, (unsigned __int8)(v5 - 1))) )
  {
    if ( v5 != 0x80 )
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
    && (v7 = *(_QWORD *)(a1 + 40), v7 > 0)
    && v7 <= *(_QWORD *)(a2 + 424)
    && (v8 = *(_QWORD *)(a2 + 416) / (__int64)v5, v8 <= 0xFFFFFFFFLL)
    && *(_QWORD *)(a1 + 48) <= v8
    && *(_QWORD *)(a1 + 56) <= v8
    && ((v9 = *(_BYTE *)(a1 + 64), v10 = 0x8000808B007FFFFFuLL, (unsigned __int8)(v9 + 31) <= 0x3Fu)
     && _bittest64((const __int64 *)&v10, (char)(v9 + 31))
     || v9 == 64)
    && ((v11 = *(_BYTE *)(a1 + 68), (unsigned __int8)(v11 + 31) <= 0x3Fu)
     && _bittest64((const __int64 *)&v10, (char)(v11 + 31))
     || v11 == 64) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
