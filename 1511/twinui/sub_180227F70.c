/*
 * XREFs of sub_180227F70 @ 0x180227F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_180229F70 @ 0x180229F70 (sub_180229F70.c)
 */

__int64 __fastcall sub_180227F70(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rax
  unsigned int v6; // ebx

  *a4 = 0LL;
  v5 = *a2 - 0x4116A0B80F4521BELL;
  v6 = -2147467263;
  if ( *a2 == 0x4116A0B80F4521BELL )
    v5 = a2[1] + 0x1914511413404E4DLL;
  if ( !v5 )
  {
    v6 = sub_1800D330C((_QWORD *)(a1 + 56), a3, a4);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 188) & 1) != 0
      && *((_BYTE *)RequestContext + 185) >= 4u )
    {
      sub_180229F70(*((_QWORD *)RequestContext + 22), 12LL, &MessageGuid, a1, v6);
    }
  }
  return v6;
}
