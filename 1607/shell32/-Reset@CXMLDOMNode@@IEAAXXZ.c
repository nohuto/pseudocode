/*
 * XREFs of ?Reset@CXMLDOMNode@@IEAAXXZ @ 0x18056D834
 * Callers:
 *     ?selectNode@CXMLDOMNode@@QEAA?AV1@PEBGH@Z @ 0x18056DE88 (-selectNode@CXMLDOMNode@@QEAA-AV1@PEBGH@Z.c)
 *     ?CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1805816FC (-CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CXMLDOMNode::Reset(CXMLDOMNode *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
