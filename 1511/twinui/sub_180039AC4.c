/*
 * XREFs of sub_180039AC4 @ 0x180039AC4
 * Callers:
 *     sub_1800399B0 @ 0x1800399B0 (sub_1800399B0.c)
 *     sub_1800A71F0 @ 0x1800A71F0 (sub_1800A71F0.c)
 *     sub_180285254 @ 0x180285254 (sub_180285254.c)
 *     sub_180285960 @ 0x180285960 (sub_180285960.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180039AC4(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DeleteObject(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
