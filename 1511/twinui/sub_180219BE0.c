/*
 * XREFs of sub_180219BE0 @ 0x180219BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180219BA0 @ 0x180219BA0 (sub_180219BA0.c)
 *     sub_18021C398 @ 0x18021C398 (sub_18021C398.c)
 */

__int64 __fastcall sub_180219BE0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax

  *a3 = 0LL;
  v4 = -2147467259;
  v5 = sub_18021C398();
  if ( v5 )
  {
    sub_180219BA0(v5, a3);
    return 0;
  }
  return v4;
}
