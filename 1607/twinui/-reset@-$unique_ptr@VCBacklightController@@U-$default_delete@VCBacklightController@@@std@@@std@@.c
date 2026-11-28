/*
 * XREFs of ?reset@?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAAXPEAVCBacklightController@@@Z @ 0x1803D913C
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x18018E14C (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VInputGlobalToolHandler@@@std@@EEAAXXZ @ 0x1803A7320 (-_Destroy@-$_Ref_count_obj@VInputGlobalToolHandler@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x1803D7178 (--_GCBacklightController@@QEAAPEAXI@Z.c)
 */

CBacklightController *__fastcall std::unique_ptr<CBacklightController>::reset(
        CBacklightController **a1,
        CBacklightController *a2)
{
  CBacklightController *v4; // rcx
  CBacklightController *result; // rax

  v4 = *a1;
  if ( a2 != v4 )
  {
    if ( v4 )
      result = CBacklightController::`scalar deleting destructor'(v4);
    *a1 = a2;
  }
  return result;
}
