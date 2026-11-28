/*
 * XREFs of ?_Destroy@?$_Ref_count@VCHttpRequest@@@std@@EEAAXXZ @ 0x180078C50
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x180079AD8 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Ref_count<CHttpRequest>::_Destroy(__int64 a1)
{
  CHttpRequest *v1; // rcx
  void *result; // rax

  v1 = *(CHttpRequest **)(a1 + 16);
  if ( v1 )
    return CHttpRequest::`scalar deleting destructor'(v1, 1u);
  return result;
}
