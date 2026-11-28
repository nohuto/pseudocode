/*
 * XREFs of DequeueInterruptReport @ 0x1C000F880
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0003C70 (HidpIrpMajorClose.c)
 *     HidpFlushReportQueue @ 0x1C000FC1C (HidpFlushReportQueue.c)
 * Callees:
 *     <none>
 */

_QWORD **__fastcall DequeueInterruptReport(__int64 a1, int a2)
{
  _QWORD **v2; // r8
  _QWORD **result; // rax
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx

  v2 = (_QWORD **)(a1 + 32);
  if ( *v2 == v2 )
    return 0LL;
  result = (_QWORD **)*v2;
  v5 = (_QWORD *)**v2;
  if ( (_QWORD **)(*v2)[1] != v2 || (_QWORD **)v5[1] != result )
    __fastfail(3u);
  *v2 = v5;
  v5[1] = v2;
  if ( a2 > 0 && *((_DWORD *)result + 4) > (unsigned int)a2 )
  {
    v6 = *v2;
    if ( (_QWORD **)(*v2)[1] != v2 )
      __fastfail(3u);
    *result = v6;
    result[1] = v2;
    v6[1] = result;
    *v2 = result;
    return 0LL;
  }
  result[1] = result;
  *result = result;
  --*(_DWORD *)(a1 + 80);
  return result;
}
