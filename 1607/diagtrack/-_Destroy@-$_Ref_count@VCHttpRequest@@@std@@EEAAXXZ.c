/*
 * XREFs of ?_Destroy@?$_Ref_count@VCHttpRequest@@@std@@EEAAXXZ @ 0x18004E790
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x18000FAC4 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 */

CHttpRequest *__fastcall std::_Ref_count<CHttpRequest>::_Destroy(__int64 a1)
{
  CHttpRequest *v1; // rcx
  CHttpRequest *result; // rax

  v1 = *(CHttpRequest **)(a1 + 16);
  if ( v1 )
    return CHttpRequest::`scalar deleting destructor'(v1);
  return result;
}
