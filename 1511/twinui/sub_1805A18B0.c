/*
 * XREFs of sub_1805A18B0 @ 0x1805A18B0
 * Callers:
 *     sub_1805A1950 @ 0x1805A1950 (sub_1805A1950.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802D1BB0 @ 0x1802D1BB0 (sub_1802D1BB0.c)
 *     sub_1805A1F44 @ 0x1805A1F44 (sub_1805A1F44.c)
 */

__int64 __fastcall sub_1805A18B0(__int64 a1)
{
  bool v2; // zf
  int LastError; // eax

  *(_QWORD *)a1 = &off_1806A1398;
  *(_QWORD *)(a1 + 8) = off_1806A13D0;
  sub_1805A1F44();
  v2 = *(_QWORD *)(a1 + 56) == 0LL;
  *(_QWORD *)(a1 + 48) = off_18061DB18;
  if ( !v2 )
  {
    if ( !sub_1802D1BB0(a1 + 48) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  sub_180008184((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 24));
}
