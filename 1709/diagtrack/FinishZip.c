/*
 * XREFs of FinishZip @ 0x1801B1710
 * Callers:
 *     CreateZipFromDirectory @ 0x1801511C4 (CreateZipFromDirectory.c)
 * Callees:
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 *     ZipWriterWriteCd @ 0x1801B18CC (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x1801B1974 (ZipWriterWriteEocd.c)
 */

__int64 __fastcall FinishZip(__int64 a1)
{
  __int64 v2; // rdx
  unsigned int v3; // r10d
  int v4; // eax

  if ( a1 )
  {
    v4 = ZipWriterWriteCd();
    if ( v4 >= 0 )
    {
      v4 = ZipWriterWriteEocd(a1);
      if ( v4 >= 0 )
        return 0;
    }
    v2 = (unsigned int)v4;
  }
  else
  {
    v2 = 2147942487LL;
  }
  LogErrorFxn(a1, v2);
  return v3;
}
