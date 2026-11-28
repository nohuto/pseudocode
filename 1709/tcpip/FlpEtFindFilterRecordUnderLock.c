/*
 * XREFs of FlpEtFindFilterRecordUnderLock @ 0x1C009BE14
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1C009BD30 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     <none>
 */

KSPIN_LOCK *__fastcall FlpEtFindFilterRecordUnderLock(__int64 a1, unsigned __int64 a2)
{
  KSPIN_LOCK *v2; // rcx
  KSPIN_LOCK *result; // rax
  KSPIN_LOCK *v4; // rdx
  KSPIN_LOCK **v5; // r8
  KSPIN_LOCK v6; // rdx

  v2 = &TeredoFilterSet[2 * (((unsigned __int16)a2 + HIWORD(a2) + WORD1(a2) + (unsigned __int64)WORD2(a2)) % 0x82) + 2];
  for ( result = (KSPIN_LOCK *)*v2; ; result = (KSPIN_LOCK *)*result )
  {
    if ( result == v2 )
      return 0LL;
    if ( result[2] == a2 )
      break;
  }
  v4 = (KSPIN_LOCK *)*result;
  if ( *(KSPIN_LOCK **)(*result + 8) != result || (v5 = (KSPIN_LOCK **)result[1], *v5 != result) )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = (KSPIN_LOCK)v5;
  v6 = *v2;
  if ( *(KSPIN_LOCK **)(*v2 + 8) != v2 )
    __fastfail(3u);
  *result = v6;
  result[1] = (KSPIN_LOCK)v2;
  *(_QWORD *)(v6 + 8) = result;
  *v2 = (KSPIN_LOCK)result;
  return result;
}
