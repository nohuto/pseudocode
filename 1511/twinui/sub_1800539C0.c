/*
 * XREFs of sub_1800539C0 @ 0x1800539C0
 * Callers:
 *     sub_18000DED4 @ 0x18000DED4 (sub_18000DED4.c)
 * Callees:
 *     sub_18000951C @ 0x18000951C (sub_18000951C.c)
 *     sub_180053A10 @ 0x180053A10 (sub_180053A10.c)
 *     sub_1803C3530 @ 0x1803C3530 (sub_1803C3530.c)
 */

__int64 __fastcall sub_1800539C0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdx

  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v4 + 216) < *(_DWORD *)(v4 + 220) && sub_18000951C(a1, v4, a3, a4) )
  {
    ++*(_DWORD *)(*(_QWORD *)(a1 + 16) + 216LL);
    sub_180053A10(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 88LL));
  }
  else
  {
    sub_1803C3530();
  }
  return 0LL;
}
