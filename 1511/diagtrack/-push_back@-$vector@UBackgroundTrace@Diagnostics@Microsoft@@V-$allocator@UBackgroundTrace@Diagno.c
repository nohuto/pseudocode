/*
 * XREFs of ?push_back@?$vector@UBackgroundTrace@Diagnostics@Microsoft@@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUBackgroundTrace@Diagnostics@Microsoft@@@Z @ 0x1800DA118
 * Callers:
 *     ?AddAOT@CTraceManager@Diagnostics@Microsoft@@QEAAX_KAEBU_GUID@@_N@Z @ 0x1800D7EA4 (-AddAOT@CTraceManager@Diagnostics@Microsoft@@QEAAX_KAEBU_GUID@@_N@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@UBackgroundTrace@Diagnostics@Microsoft@@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D9CD0 (-_Reserve@-$vector@UBackgroundTrace@Diagnostics@Microsoft@@V-$allocator@UBackgroundTrace@Diagnos.c)
 */

_OWORD *__fastcall std::vector<Microsoft::Diagnostics::BackgroundTrace>::push_back(_QWORD *a1, _OWORD *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  _OWORD *v6; // rcx
  _OWORD *result; // rax

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      std::vector<Microsoft::Diagnostics::BackgroundTrace>::_Reserve((__int64)a1);
    result = (_OWORD *)a1[1];
    if ( result )
    {
      *result = *a2;
      result[1] = a2[1];
      result[2] = a2[2];
    }
  }
  else
  {
    v5 = ((__int64)a2 - *a1) / 48;
    if ( v4 == a1[2] )
      std::vector<Microsoft::Diagnostics::BackgroundTrace>::_Reserve((__int64)a1);
    v6 = (_OWORD *)a1[1];
    result = (_OWORD *)(*a1 + 48 * v5);
    if ( v6 )
    {
      *v6 = *result;
      v6[1] = result[1];
      v6[2] = result[2];
    }
  }
  a1[1] += 48LL;
  return result;
}
