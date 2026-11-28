/*
 * XREFs of ?SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z @ 0x1800B441C
 * Callers:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B4264 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHProcessMessagesUpdateTimeout(int a1, DWORD a2, unsigned int *a3)
{
  unsigned int v5; // esi
  DWORD v7; // eax

  *a3 = 0;
  v5 = 1;
  if ( a2 == -1 )
  {
    *a3 = -1;
  }
  else
  {
    v7 = GetTickCount() - a1;
    if ( v7 > a2 )
      return 0;
    else
      *a3 = a2 - v7;
  }
  return v5;
}
