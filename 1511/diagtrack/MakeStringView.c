/*
 * XREFs of MakeStringView @ 0x18003EC5C
 * Callers:
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800311D0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003CE5C (-VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x18007B400 (-OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MakeStringView(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  __int128 v4; // [rsp+0h] [rbp-18h]

  *a1 = -2LL;
  a1[1] = 0LL;
  if ( a2 )
  {
    *(_QWORD *)&v4 = a2;
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)(a2 + 2 * v2) );
    *((_QWORD *)&v4 + 1) = v2;
    *(_OWORD *)a1 = v4;
  }
  return a1;
}
