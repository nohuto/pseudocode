/*
 * XREFs of ??1CSid@ATL@@UEAA@XZ @ 0x18001E050
 * Callers:
 *     _GetCustomSecurityDescriptor_::_1_::dtor$1 @ 0x18000FDE8 (_GetCustomSecurityDescriptor_--_1_--dtor$1.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$0 @ 0x18000FE40 (_ATL--CDacl--Copy_--_1_--dtor$0.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$5 @ 0x18000FEC8 (_ATL--CDacl--Copy_--_1_--dtor$5.c)
 *     ??1CAce@CAcl@ATL@@UEAA@XZ @ 0x1800224BC (--1CAce@CAcl@ATL@@UEAA@XZ.c)
 *     ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x180022690 (--_GCSid@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18001DFA0 (-Release@CStringData@ATL@@QEAAXXZ.c)
 */

void __fastcall ATL::CSid::~CSid(ATL::CSid *this)
{
  *(_QWORD *)this = &ATL::CSid::`vftable';
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 14) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 13) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 12) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 11) - 24LL));
}
