/*
 * XREFs of ??$_Insertion_sort1@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@PEAV123@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@0@Z @ 0x18006651C
 * Callers:
 *     ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800664C4 (--$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@s.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall std::_Insertion_sort1<Microsoft::Diagnostics::ITrigger * *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_,Microsoft::Diagnostics::ITrigger *>(
        char *Src,
        char *a2)
{
  _UNKNOWN **result; // rax
  char *v3; // rbx
  __int64 v6; // rsi
  char *v7; // rdx
  __int64 v8; // r14
  char *v9; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  if ( Src != a2 )
  {
    result = &retaddr;
    v3 = Src + 8;
    if ( Src + 8 != a2 )
    {
      v6 = 8LL;
      do
      {
        v7 = v3;
        v8 = *(_QWORD *)v3;
        v9 = v3;
        if ( *(_QWORD *)(*(_QWORD *)v3 + 24LL) < *(_QWORD *)(*(_QWORD *)Src + 24LL) )
        {
          result = (_UNKNOWN **)memmove(&v3[-(v6 & 0xFFFFFFFFFFFFFFF8uLL) + 8], Src, v6 & 0xFFFFFFFFFFFFFFF8uLL);
          *(_QWORD *)Src = v8;
        }
        else
        {
          while ( 1 )
          {
            v9 -= 8;
            result = *(_UNKNOWN ***)(*(_QWORD *)v9 + 24LL);
            if ( *(_QWORD *)(v8 + 24) >= (unsigned __int64)result )
              break;
            *(_QWORD *)v7 = *(_QWORD *)v9;
            v7 = v9;
          }
          *(_QWORD *)v7 = v8;
        }
        v3 += 8;
        v6 += 8LL;
      }
      while ( v3 != a2 );
    }
  }
  return result;
}
