/*
 * XREFs of DequeueInterruptReport @ 0x1C0012484
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpFlushReportQueue @ 0x1C00129BC (HidpFlushReportQueue.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall DequeueInterruptReport(__int64 a1, int a2)
{
  __int64 **v2; // r8
  __int64 *result; // rax
  __int64 *v5; // rdx
  __int64 *v6; // rcx

  v2 = (__int64 **)(a1 + 40);
  if ( *v2 == (__int64 *)v2 )
    return 0LL;
  result = *v2;
  if ( (__int64 **)(*v2)[1] != v2 || (v5 = (__int64 *)*result, *(__int64 **)(*result + 8) != result) )
    __fastfail(3u);
  *v2 = v5;
  v5[1] = (__int64)v2;
  if ( a2 > 0 && *((_DWORD *)result + 4) > (unsigned int)a2 )
  {
    v6 = *v2;
    if ( (__int64 **)(*v2)[1] != v2 )
      __fastfail(3u);
    *result = (__int64)v6;
    result[1] = (__int64)v2;
    v6[1] = (__int64)result;
    *v2 = result;
    return 0LL;
  }
  result[1] = (__int64)result;
  *result = (__int64)result;
  --*(_DWORD *)(a1 + 88);
  return result;
}
