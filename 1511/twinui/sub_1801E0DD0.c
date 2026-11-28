/*
 * XREFs of sub_1801E0DD0 @ 0x1801E0DD0
 * Callers:
 *     sub_1804F42F8 @ 0x1804F42F8 (sub_1804F42F8.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1801F34D8 @ 0x1801F34D8 (sub_1801F34D8.c)
 */

__int64 __fastcall sub_1801E0DD0(__int64 *a1, char a2)
{
  unsigned int v3; // edi
  HANDLE Event; // rbp
  int v5; // r9d
  __int64 v6; // rsi
  DWORD LastError; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  Event = CreateEventExW(0LL, 0LL, a2 & 1 | a2 & 2u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v6 = *a1;
    if ( *a1 )
    {
      LastError = GetLastError();
      sub_1801F34D8(v6);
      SetLastError(LastError);
    }
    *a1 = (__int64)Event;
  }
  else
  {
    return (unsigned int)sub_180047FCC((int)retaddr, 4782, (int)"internal\\sdk\\inc\\wil\\result.h", v5);
  }
  return v3;
}
