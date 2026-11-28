/*
 * XREFs of sub_180443600 @ 0x180443600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 */

__int64 __fastcall sub_180443600(__int64 a1)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BE70);
  v2 = SetEvent(*(HANDLE *)(a1 + 40));
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_1800B1F90();
  return v3;
}
