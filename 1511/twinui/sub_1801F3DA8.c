/*
 * XREFs of sub_1801F3DA8 @ 0x1801F3DA8
 * Callers:
 *     sub_18015B7E0 @ 0x18015B7E0 (sub_18015B7E0.c)
 * Callees:
 *     sub_180048C90 @ 0x180048C90 (sub_180048C90.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_1801F3DA8(__int64 a1, char a2)
{
  _QWORD *v4; // rdx

  v4 = *(_QWORD **)(a1 + 136);
  if ( v4 )
  {
    sub_180048C90(a1, v4, *(_QWORD **)(a1 + 144));
    operator delete(*(void **)(a1 + 136));
    *(_QWORD *)(a1 + 136) = 0LL;
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  *(_DWORD *)(a1 + 116) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 104));
  sub_1801E589C((_QWORD *)(a1 + 32));
  sub_1801E80B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
