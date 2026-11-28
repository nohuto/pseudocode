/*
 * XREFs of LfsInitializeLogFilePriv @ 0x1C012C554
 * Callers:
 *     LfsRestartLogFile @ 0x1C012ADDC (LfsRestartLogFile.c)
 * Callees:
 *     LfsWriteLfsRestart @ 0x1C010F208 (LfsWriteLfsRestart.c)
 *     LfsClearLogFile @ 0x1C020E2E8 (LfsClearLogFile.c)
 */

void __fastcall LfsInitializeLogFilePriv(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  char v6; // di
  __int64 v8; // r9

  v6 = a4;
  LfsWriteLfsRestart(a1, 0, 0, a4);
  LfsWriteLfsRestart(a1, a2, 0, v8);
  if ( v6 )
    LfsClearLogFile(a1, a3, *(_QWORD *)(a1 + 32) - a3);
}
