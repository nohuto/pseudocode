/*
 * XREFs of sub_18053FB24 @ 0x18053FB24
 * Callers:
 *     sub_18053F550 @ 0x18053F550 (sub_18053F550.c)
 *     sub_180540360 @ 0x180540360 (sub_180540360.c)
 * Callees:
 *     sub_18054158C @ 0x18054158C (sub_18054158C.c)
 *     sub_180541C50 @ 0x180541C50 (sub_180541C50.c)
 */

__int64 __fastcall sub_18053FB24(unsigned int *a1)
{
  __int64 result; // rax

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_180541C50(
      *((_QWORD *)RequestContext + 2),
      51LL,
      &stru_1806D6008,
      *a1,
      *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 100LL));
  }
  result = *((_QWORD *)a1 + 1);
  if ( *(_BYTE *)(result + 100) )
  {
    *(_BYTE *)(result + 96) = 1;
    return sub_18054158C(*((_QWORD *)a1 + 1));
  }
  return result;
}
