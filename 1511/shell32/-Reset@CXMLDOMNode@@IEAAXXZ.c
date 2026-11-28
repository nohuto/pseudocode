/*
 * XREFs of ?Reset@CXMLDOMNode@@IEAAXXZ @ 0x1805A2EFC
 * Callers:
 *     ?selectNode@CXMLDOMNode@@QEAA?AV1@PEBGH@Z @ 0x1805A35C0 (-selectNode@CXMLDOMNode@@QEAA-AV1@PEBGH@Z.c)
 *     ?CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1805D59FC (-CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CXMLDOMNode::Reset(CXMLDOMNode *this)
{
  __int64 v1; // rsi
  __int64 v3; // rsi

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  ATL::CComPtr<ITipAutoCompleteClient>::Release((__int64 *)this + 2);
}
