/*
 * XREFs of sub_180033B50 @ 0x180033B50
 * Callers:
 *     sub_1800335E8 @ 0x1800335E8 (sub_1800335E8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180033B50(__int64 a1)
{
  if ( *(_DWORD *)a1 == 4 )
    CoTaskMemFree(*(LPVOID *)(a1 + 8));
}
