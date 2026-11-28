/*
 * XREFs of sub_180580ECC @ 0x180580ECC
 * Callers:
 *     sub_180580A70 @ 0x180580A70 (sub_180580A70.c)
 *     sub_180580AF4 @ 0x180580AF4 (sub_180580AF4.c)
 * Callees:
 *     sub_1800B1FF8 @ 0x1800B1FF8 (sub_1800B1FF8.c)
 */

__int64 __fastcall sub_180580ECC(HWND hWnd, _DWORD *a2)
{
  int v4; // ebx
  int v5; // edi
  DWORD v7; // [rsp+48h] [rbp+10h] BYREF
  DWORD dwProcessId; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *a2 = 0;
  v5 = sub_1800B1FF8(0LL, &v7);
  if ( v5 >= 0 )
  {
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    LOBYTE(v4) = dwProcessId == v7;
    *a2 = v4;
  }
  return (unsigned int)v5;
}
