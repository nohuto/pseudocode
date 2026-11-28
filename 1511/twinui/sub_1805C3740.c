/*
 * XREFs of sub_1805C3740 @ 0x1805C3740
 * Callers:
 *     sub_1801714D0 @ 0x1801714D0 (sub_1801714D0.c)
 *     sub_1801714E0 @ 0x1801714E0 (sub_1801714E0.c)
 * Callees:
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

char __fastcall sub_1805C3740(__int64 a1, int a2)
{
  _DWORD *v2; // rax
  char v3; // cl
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  if ( !*(_QWORD *)(a1 + 64) )
    return 0;
  v2 = (_DWORD *)sub_1805BCCB0(*(_QWORD *)(a1 + 64), *(_DWORD *)(a1 + 52), &v5);
  v3 = 1;
  if ( *v2 != 1 )
    return 0;
  return v3;
}
