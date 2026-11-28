/*
 * XREFs of sub_18012E680 @ 0x18012E680
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_180282878 @ 0x180282878 (sub_180282878.c)
 */

__int64 __fastcall sub_18012E680(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx
  bool v4; // zf
  char v5; // dl
  char v6; // al

  v2 = (__int64 *)(a1 + 8);
  v3 = a2;
  if ( *(_QWORD *)(a1 + 8) || (v4 = a2 == 0, v5 = 1, v4) )
    v5 = 0;
  if ( v3 || (v6 = 1, !*v2) )
    v6 = 0;
  if ( v5 || v6 )
  {
    if ( v6 && *(_QWORD *)(a1 + 40) )
    {
      LOBYTE(a2) = 1;
      sub_180282878(a1, a2);
    }
    sub_1800B2868(v2, v3);
  }
  return 0LL;
}
