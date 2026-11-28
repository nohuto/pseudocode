/*
 * XREFs of sub_1801E75E0 @ 0x1801E75E0
 * Callers:
 *     sub_1801E61B0 @ 0x1801E61B0 (sub_1801E61B0.c)
 *     sub_1801E7070 @ 0x1801E7070 (sub_1801E7070.c)
 * Callees:
 *     sub_1800B1FF8 @ 0x1800B1FF8 (sub_1800B1FF8.c)
 */

__int64 __fastcall sub_1801E75E0(HWND hWnd)
{
  __int64 result; // rax
  DWORD v3; // [rsp+38h] [rbp+10h] BYREF
  DWORD dwProcessId; // [rsp+40h] [rbp+18h] BYREF

  result = sub_1800B1FF8(0LL, &v3);
  if ( (int)result >= 0 )
  {
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    return dwProcessId != v3 ? 0x80070005 : 0;
  }
  return result;
}
