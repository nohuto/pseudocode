/*
 * XREFs of sub_1802CA904 @ 0x1802CA904
 * Callers:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18004C2A8 @ 0x18004C2A8 (sub_18004C2A8.c)
 *     sub_180335628 @ 0x180335628 (sub_180335628.c)
 * Callees:
 *     sub_1802CA70C @ 0x1802CA70C (sub_1802CA70C.c)
 */

bool __fastcall sub_1802CA904(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // eax

  v4 = dword_18075D5D0;
  if ( !dword_18075D5D0 )
  {
    v4 = 2 - sub_1802CA70C(a1, (const WCHAR *)L"Layout_ShowMoreAPVApps", 0, a4);
    dword_18075D5D0 = v4;
  }
  return v4 == 1;
}
