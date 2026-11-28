/*
 * XREFs of sub_1804C54C0 @ 0x1804C54C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804C701C @ 0x1804C701C (sub_1804C701C.c)
 *     sub_1804C7164 @ 0x1804C7164 (sub_1804C7164.c)
 */

__int64 __fastcall sub_1804C54C0(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, PVOID a4, _DWORD *a5)
{
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804C7164(*((_QWORD *)RequestContext + 12), 49, (_DWORD)a3, (_DWORD)a5 + 4, a5[131], a5[132]);
  }
  sub_1804C701C(a4, a5 + 1, (unsigned int)a5[131], (unsigned int)a5[132]);
  return 0LL;
}
