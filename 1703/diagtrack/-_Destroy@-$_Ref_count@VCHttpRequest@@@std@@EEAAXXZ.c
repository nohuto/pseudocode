/*
 * XREFs of ?_Destroy@?$_Ref_count@VCHttpRequest@@@std@@EEAAXXZ @ 0x180003320
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x18001D7B8 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Ref_count<CHttpRequest>::_Destroy(__int64 a1, unsigned int a2)
{
  CHttpRequest *v2; // rcx
  void *result; // rax

  v2 = *(CHttpRequest **)(a1 + 16);
  if ( v2 )
    return CHttpRequest::`scalar deleting destructor'(v2, a2);
  return result;
}
