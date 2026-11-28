/*
 * XREFs of sub_18032DAE4 @ 0x18032DAE4
 * Callers:
 *     sub_18032FB78 @ 0x18032FB78 (sub_18032FB78.c)
 * Callees:
 *     sub_180333E00 @ 0x180333E00 (sub_180333E00.c)
 */

__int64 __fastcall sub_18032DAE4(__int64 ***a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rdx
  _BYTE *v4; // rax
  __int64 v5; // rcx

  v3 = ***a1;
  v4 = (_BYTE *)(**a1)[1];
  v5 = *a3;
  LOBYTE(a3) = *(_BYTE *)(v3 + 580);
  sub_180333E00(v5, *(_DWORD *)(v3 + 596), (_DWORD)a3, *v4, 0);
  return 1LL;
}
