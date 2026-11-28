/*
 * XREFs of ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18022CBB0
 * Callers:
 *     sub_18022C8CC @ 0x18022C8CC (sub_18022C8CC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::char_traits<char>::length(_BYTE *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  if ( *a1 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a1[v3] );
    return v3;
  }
  return result;
}
