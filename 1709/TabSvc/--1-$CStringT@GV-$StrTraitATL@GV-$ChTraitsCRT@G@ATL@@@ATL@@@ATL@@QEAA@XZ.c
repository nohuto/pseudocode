/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18001E09C
 * Callers:
 *     _ATL::CSid::CSid_::_1_::dtor$4 @ 0x18000FD10 (_ATL--CSid--CSid_--_1_--dtor$4.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0 @ 0x18000FD1C (_ATL--CSid--CSid_--_1_--dtor$0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$5 @ 0x18000FD2C (_ATL--CSid--CSid_--_1_--dtor$5.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1 @ 0x18000FD38 (_ATL--CSid--CSid_--_1_--dtor$1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$6 @ 0x18000FD48 (_ATL--CSid--CSid_--_1_--dtor$6.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2 @ 0x18000FD54 (_ATL--CSid--CSid_--_1_--dtor$2.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3 @ 0x18000FD64 (_ATL--CSid--CSid_--_1_--dtor$3.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$4 @ 0x18000FDA8 (_GetCustomSecurityDescriptor_--_1_--dtor$4.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$5 @ 0x18000FDB8 (_GetCustomSecurityDescriptor_--_1_--dtor$5.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$6 @ 0x18000FDC8 (_GetCustomSecurityDescriptor_--_1_--dtor$6.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$7 @ 0x18000FDD8 (_GetCustomSecurityDescriptor_--_1_--dtor$7.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0_0 @ 0x18000FE00 (_ATL--CSid--CSid_--_1_--dtor$0_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1_0 @ 0x18000FE10 (_ATL--CSid--CSid_--_1_--dtor$1_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2_0 @ 0x18000FE20 (_ATL--CSid--CSid_--_1_--dtor$2_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3_0 @ 0x18000FE30 (_ATL--CSid--CSid_--_1_--dtor$3_0.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$10 @ 0x18000FE64 (_ATL--CDacl--Copy_--_1_--dtor$10.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$6 @ 0x18000FE70 (_ATL--CDacl--Copy_--_1_--dtor$6.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$11 @ 0x18000FE80 (_ATL--CDacl--Copy_--_1_--dtor$11.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$7 @ 0x18000FE8C (_ATL--CDacl--Copy_--_1_--dtor$7.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$12 @ 0x18000FE9C (_ATL--CDacl--Copy_--_1_--dtor$12.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$8 @ 0x18000FEA8 (_ATL--CDacl--Copy_--_1_--dtor$8.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$9 @ 0x18000FEB8 (_ATL--CDacl--Copy_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  ATL::CStringData::Release((ATL::CStringData *)(*a1 - 24LL));
}
