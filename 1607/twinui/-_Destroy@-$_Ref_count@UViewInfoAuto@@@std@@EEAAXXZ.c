/*
 * XREFs of ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ @ 0x180414C50
 * Callers:
 *     <none>
 * Callees:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x18040EBF0 (--_GViewInfoAuto@@QEAAPEAXI@Z.c)
 */

ViewInfoAuto *__fastcall std::_Ref_count<ViewInfoAuto>::_Destroy(__int64 a1)
{
  ViewInfoAuto *v1; // rcx
  ViewInfoAuto *result; // rax

  v1 = *(ViewInfoAuto **)(a1 + 16);
  if ( v1 )
    return ViewInfoAuto::`scalar deleting destructor'(v1);
  return result;
}
