/*
 * XREFs of sub_180281C74 @ 0x180281C74
 * Callers:
 *     sub_180062B04 @ 0x180062B04 (sub_180062B04.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180281C74(__int64 a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v2[1] = a1;
  v2[0] = &v3;
  EnumWindows((WNDENUMPROC)EnumFunc, (LPARAM)v2);
  return v3;
}
