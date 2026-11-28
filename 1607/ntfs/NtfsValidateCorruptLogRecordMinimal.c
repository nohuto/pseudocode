/*
 * XREFs of NtfsValidateCorruptLogRecordMinimal @ 0x1C0182054
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1C01809B8 (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogSkipRecord @ 0x1C0180E08 (NtfsCorruptLogSkipRecord.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsValidateCorruptLogRecordMinimal(char a1, _DWORD *a2, int a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // eax

  if ( a1 )
  {
    if ( *a2 != 1666344534 )
      return 0;
  }
  else if ( *a2 != 1666347587 )
  {
    return 0;
  }
  if ( a3 != a2[3] )
    return 0;
  if ( a3 )
  {
    v5 = 4;
    if ( a3 != 2 )
      v5 = 0;
  }
  else
  {
    v5 = 0;
  }
  v6 = (unsigned int)a2[2];
  v7 = v5 + 16;
  if ( (_DWORD)v6 != v7 || (unsigned int)a2[1] < (unsigned __int64)v7 + 24 )
    return 0;
  return *(_QWORD *)((char *)a2 + v6 + 8) == a4;
}
