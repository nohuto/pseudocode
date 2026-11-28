/*
 * XREFs of sub_180459770 @ 0x180459770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18045D9D4 @ 0x18045D9D4 (sub_18045D9D4.c)
 */

__int64 __fastcall sub_180459770(__int64 a1, _DWORD *a2)
{
  *a2 = 0;
  if ( (unsigned __int8)sub_18045D9D4(a1 - 176, *(_QWORD *)(a1 + 720)) )
    *a2 = 1;
  return 0LL;
}
