/*
 * XREFs of NtfsIsBootSectorNtfs @ 0x1C014793C
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 */

bool __fastcall NtfsIsBootSectorNtfs(__int64 a1, __int64 a2)
{
  unsigned int v4; // ecx
  int v5; // eax
  unsigned __int8 v6; // cl
  unsigned __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v11; // r8
  char v12; // cl
  unsigned __int64 v13; // r8
  char v14; // dl

  v4 = *(_DWORD *)(a2 + 356);
  if ( v4 < 0x100 )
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
  if ( v5 != v4 || v5 > 4096 )
    return 0;
  v6 = *(_BYTE *)(a1 + 13);
  if ( (unsigned __int8)(v6 - 1) > 0x3Fu
    || (v7 = 0x800000008000808BuLL, !_bittest64((const __int64 *)&v7, (unsigned __int8)(v6 - 1))) )
  {
    if ( v6 != 0x80 )
      return 0;
  }
  if ( *(_BYTE *)(a1 + 14) )
    return 0;
  if ( *(_BYTE *)(a1 + 15) )
    return 0;
  if ( *(_BYTE *)(a1 + 16) )
    return 0;
  if ( *(_BYTE *)(a1 + 17) )
    return 0;
  if ( *(_BYTE *)(a1 + 18) )
    return 0;
  if ( *(_BYTE *)(a1 + 19) )
    return 0;
  if ( *(_BYTE *)(a1 + 20) )
    return 0;
  if ( *(_BYTE *)(a1 + 22) )
    return 0;
  if ( *(_BYTE *)(a1 + 23) )
    return 0;
  if ( *(_BYTE *)(a1 + 32) )
    return 0;
  if ( *(_BYTE *)(a1 + 33) )
    return 0;
  if ( *(_BYTE *)(a1 + 34) )
    return 0;
  if ( *(_BYTE *)(a1 + 35) )
    return 0;
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 <= 0 || v8 > *(_QWORD *)(a2 + 424) || *(_QWORD *)(a2 + 416) / (__int64)v6 > 0xFFFFFFFFLL )
    return 0;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_2026883385_61762816_FeatureDescriptorDetails) )
  {
    v9 = *(_QWORD *)(a1 + 48);
    if ( v9 <= 0 || v9 > *(_QWORD *)(a2 + 416) / (__int64)*(unsigned __int8 *)(a1 + 13) )
      return 0;
  }
  else if ( *(_QWORD *)(a1 + 48) > *(_QWORD *)(a2 + 416) / (__int64)*(unsigned __int8 *)(a1 + 13) )
  {
    return 0;
  }
  if ( !EvaluateCurrentState((_DWORD **)&g_Feature_2026883385_61762816_FeatureDescriptorDetails) )
  {
    if ( *(_QWORD *)(a1 + 56) <= *(_QWORD *)(a2 + 416) / (__int64)*(unsigned __int8 *)(a1 + 13) )
      goto LABEL_42;
    return 0;
  }
  v11 = *(_QWORD *)(a1 + 56);
  if ( v11 <= 0 || v11 > *(_QWORD *)(a2 + 416) / (__int64)*(unsigned __int8 *)(a1 + 13) )
    return 0;
LABEL_42:
  v12 = *(_BYTE *)(a1 + 64);
  v13 = 0x8000808B007FFFFFuLL;
  if ( ((unsigned __int8)(v12 + 31) > 0x3Fu || !_bittest64((const __int64 *)&v13, (char)(v12 + 31))) && v12 != 64 )
    return 0;
  v14 = *(_BYTE *)(a1 + 68);
  return (unsigned __int8)(v14 + 31) <= 0x3Fu && _bittest64((const __int64 *)&v13, (char)(v14 + 31)) || v14 == 64;
}
