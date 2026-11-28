/*
 * XREFs of NtfsValidateCorruptLogRecordMinimal @ 0x1C018AEBC
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1C0189E2C (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogSkipRecord @ 0x1C018A27C (NtfsCorruptLogSkipRecord.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsValidateCorruptLogRecordMinimal(char a1, _DWORD *a2, int a3, __int64 a4)
{
  bool v4; // zf

  if ( a1 )
    v4 = *a2 == 1666344534;
  else
    v4 = *a2 == 1666347587;
  return v4 && a3 == a2[3] && *(_QWORD *)((char *)a2 + (unsigned int)a2[2] + 8) == a4;
}
