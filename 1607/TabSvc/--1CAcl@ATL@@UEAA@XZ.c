/*
 * XREFs of ??1CAcl@ATL@@UEAA@XZ @ 0x180018EEC
 * Callers:
 *     _GetCustomSecurityDescriptor_::_1_::dtor$2 @ 0x18000BE9C (_GetCustomSecurityDescriptor_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAcl::~CAcl(void **this)
{
  *this = &ATL::CAcl::`vftable';
  free(this[1]);
}
