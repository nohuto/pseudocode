/*
 * XREFs of sub_180543028 @ 0x180543028
 * Callers:
 *     sub_180542A5C @ 0x180542A5C (sub_180542A5C.c)
 * Callees:
 *     sub_180541C50 @ 0x180541C50 (sub_180541C50.c)
 *     sub_1805457D0 @ 0x1805457D0 (sub_1805457D0.c)
 *     sub_18054621C @ 0x18054621C (sub_18054621C.c)
 */

__int64 __fastcall sub_180543028(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  int v5; // r8d
  int v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  v4 = sub_1805457D0(a1, &v8);
  if ( v4 < 0 )
    goto LABEL_8;
  v5 = v8;
  if ( _bittest(&v5, a2) || a2 == 10 )
    v4 = sub_18054621C(a1, a2);
  if ( v4 < 0 )
  {
LABEL_8:
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      v7 = v4;
      sub_180541C50(*((_QWORD *)RequestContext + 2), 0x14u, &stru_180626130, a2, v7);
    }
  }
  return (unsigned int)v4;
}
