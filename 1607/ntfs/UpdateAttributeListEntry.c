/*
 * XREFs of UpdateAttributeListEntry @ 0x1C017A7FC
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C0115884 (MoveAttributeToOwnRecord.c)
 *     NtfsRedoAttribute @ 0x1C0178654 (NtfsRedoAttribute.c)
 *     SplitFileRecord @ 0x1C017A048 (SplitFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall UpdateAttributeListEntry(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int16 a4,
        __int64 *a5,
        __int16 a6,
        _QWORD *a7,
        int **a8)
{
  __int128 *v9; // rbx
  int *v12; // rcx
  unsigned int v13; // ecx
  char *v14; // rax
  char *v15; // rsi
  int v16; // r9d
  char *i; // rbx
  unsigned __int64 v18; // rcx
  unsigned __int16 v19; // dx
  __int128 *j; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-B8h]
  char *v22; // [rsp+50h] [rbp-88h] BYREF
  char *v23; // [rsp+58h] [rbp-80h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-78h] BYREF
  __int128 *v25; // [rsp+68h] [rbp-70h]
  __int64 *v26; // [rsp+70h] [rbp-68h]
  char *v27; // [rsp+78h] [rbp-60h]
  __int128 v28; // [rsp+80h] [rbp-58h] BYREF
  __int64 v29; // [rsp+90h] [rbp-48h]
  int v30; // [rsp+98h] [rbp-40h]

  v9 = a3;
  v25 = a3;
  v26 = a5;
  Bcb = 0LL;
  v12 = *a8;
  if ( *((_BYTE *)*a8 + 8) )
  {
    NtfsMapAttributeValue(a1, a2, &v22, &v23, &Bcb, a8);
    v13 = (unsigned int)v23;
    v14 = v22;
  }
  else
  {
    v14 = (char *)v12 + *((unsigned __int16 *)v12 + 10);
    v22 = v14;
    v13 = v12[4];
  }
  v15 = &v14[v13];
  v27 = v15;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1317943610_64159181_FeatureDescriptorDetails) )
  {
    for ( i = v22; ; i += *((unsigned __int16 *)i + 2) )
    {
      v23 = i;
      if ( i >= v15 )
        break;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1317943610_64159181_FeatureDescriptorDetails) )
      {
        if ( (unsigned int)((_DWORD)v15 - (_DWORD)i) < 0x1A )
          goto LABEL_19;
        v18 = *((unsigned __int16 *)i + 2);
        if ( v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          || (unsigned __int16)v18 < 0x1Au
          || i[7] != 26
          || ((2LL * (unsigned __int8)i[6] + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v18 )
        {
          goto LABEL_19;
        }
      }
      else
      {
        v19 = *((_WORD *)i + 2);
        if ( v19 < 0x1Au || i[7] != 26 || 2 * (unsigned __int64)(unsigned __int8)i[6] + 26 > v19 )
          goto LABEL_19;
      }
    }
    if ( i != v15 )
    {
LABEL_19:
      NtfsAttachCorruption_BadFRS(a1, 2, 218896, v16, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18800035710LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 218896LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218896LL);
    }
    v9 = v25;
  }
  for ( j = (__int128 *)v22; ; j = (__int128 *)((char *)j + *((unsigned __int16 *)j + 2)) )
  {
    v25 = j;
    if ( j >= (__int128 *)v15 )
      goto LABEL_29;
    if ( *((_WORD *)j + 12) == a4 && *((_DWORD *)j + 4) == *(_DWORD *)v9 )
      break;
  }
  if ( j >= (__int128 *)v15 )
  {
LABEL_29:
    NtfsAttachCorruption_BadFRS(a1, 2, 218937, v16, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5D00035739LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 218937LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218937LL);
  }
  v28 = *j;
  v29 = *((_QWORD *)j + 2);
  v30 = *((_DWORD *)j + 6);
  v29 = *v26;
  LOWORD(v30) = a6;
  if ( a7 )
    *((_QWORD *)&v28 + 1) = *a7;
  LODWORD(Length) = 28;
  NtfsChangeAttributeValue(a1, a2, (_DWORD)j - (_DWORD)v22, &v28, Length, 0, 1, 0, 1, (__int64 *)a8);
  if ( Bcb )
    CcUnpinData(Bcb);
}
