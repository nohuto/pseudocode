/*
 * XREFs of sub_18033E460 @ 0x18033E460
 * Callers:
 *     sub_18033E4C8 @ 0x18033E4C8 (sub_18033E4C8.c)
 *     sub_18033E50C @ 0x18033E50C (sub_18033E50C.c)
 *     sub_18034DF00 @ 0x18034DF00 (sub_18034DF00.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18033E58C @ 0x18033E58C (sub_18033E58C.c)
 */

void __fastcall sub_18033E460(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned __int64 v2; // rdi

  v1 = (_QWORD *)(a1 + 24);
  v2 = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    do
    {
      if ( *(_QWORD *)(*v1 + 8 * v2) )
        sub_18033E58C();
      ++v2;
    }
    while ( v2 < v1[1] );
  }
  sub_1801E312C((__int64)v1);
  sub_1801E312C((__int64)v1);
  *(_DWORD *)(a1 + 12) = -1073741823;
}
