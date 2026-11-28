/*
 * XREFs of sub_180373324 @ 0x180373324
 * Callers:
 *     sub_180372794 @ 0x180372794 (sub_180372794.c)
 *     sub_1803734D0 @ 0x1803734D0 (sub_1803734D0.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1802D5894 @ 0x1802D5894 (sub_1802D5894.c)
 *     sub_1803732B0 @ 0x1803732B0 (sub_1803732B0.c)
 *     sub_180373A98 @ 0x180373A98 (sub_180373A98.c)
 */

__int64 __fastcall sub_180373324(unsigned __int8 a1)
{
  unsigned int v2; // edi
  HANDLE v3; // rcx
  __int64 v5; // rcx

  v2 = 0;
  v3 = hEvent;
  if ( !hEvent )
    return 2147500037LL;
  if ( (qword_18075F640 & 8) != 0 )
  {
    sub_1802D5894((__int64)hEvent, &stru_1806595C0, a1);
    v3 = hEvent;
  }
  if ( a1 )
    ResetEvent(v3);
  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    LOBYTE(v5) = a1;
    v2 = sub_180373A98(v5);
    CoFreeUnusedLibrariesEx(0, 0);
    CoUninitialize();
  }
  sub_1803732B0(a1 == 0);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180658C10, v2);
  return v2;
}
