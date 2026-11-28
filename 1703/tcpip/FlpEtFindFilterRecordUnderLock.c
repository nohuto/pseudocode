/*
 * XREFs of FlpEtFindFilterRecordUnderLock @ 0x1C007E088
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1C007DF60 (FlpEdgeTraversalCalloutNotify.c)
 *     FlpCpCalloutClassify @ 0x1C0195F40 (FlpCpCalloutClassify.c)
 *     FlpEdgeTraversalCalloutNotifyWithType @ 0x1C0196114 (FlpEdgeTraversalCalloutNotifyWithType.c)
 *     FlpTeredoCalloutClassify @ 0x1C01965A8 (FlpTeredoCalloutClassify.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall FlpEtFindFilterRecordUnderLock(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // rcx
  _QWORD *result; // rax
  _QWORD *v4; // r8
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx

  v2 = (_QWORD *)(a1 + 16 * (((unsigned __int16)a2 + HIWORD(a2) + WORD1(a2) + (unsigned __int64)WORD2(a2)) % 0x82 + 1));
  for ( result = (_QWORD *)*v2; ; result = (_QWORD *)*result )
  {
    if ( result == v2 )
      return 0LL;
    if ( result[2] == a2 )
      break;
  }
  v4 = (_QWORD *)*result;
  v5 = (_QWORD *)result[1];
  if ( *(_QWORD **)(*result + 8LL) != result || (_QWORD *)*v5 != result )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  v6 = (_QWORD *)*v2;
  if ( *(_QWORD **)(*v2 + 8LL) != v2 )
    __fastfail(3u);
  *result = v6;
  result[1] = v2;
  v6[1] = result;
  *v2 = result;
  return result;
}
