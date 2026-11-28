/*
 * XREFs of ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180017DCC
 * Callers:
 *     _ATL::CSid::CSid_::_1_::dtor$0 @ 0x18000BF80 (_ATL--CSid--CSid_--_1_--dtor$0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1 @ 0x18000BF90 (_ATL--CSid--CSid_--_1_--dtor$1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2 @ 0x18000BFA0 (_ATL--CSid--CSid_--_1_--dtor$2.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3 @ 0x18000BFB0 (_ATL--CSid--CSid_--_1_--dtor$3.c)
 *     _ATL::CSid::CSid_::_1_::dtor$4 @ 0x18000BFF0 (_ATL--CSid--CSid_--_1_--dtor$4.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0_0 @ 0x18000BFFC (_ATL--CSid--CSid_--_1_--dtor$0_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$5 @ 0x18000C00C (_ATL--CSid--CSid_--_1_--dtor$5.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1_0 @ 0x18000C018 (_ATL--CSid--CSid_--_1_--dtor$1_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$6 @ 0x18000C028 (_ATL--CSid--CSid_--_1_--dtor$6.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2_0 @ 0x18000C034 (_ATL--CSid--CSid_--_1_--dtor$2_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3_0 @ 0x18000C044 (_ATL--CSid--CSid_--_1_--dtor$3_0.c)
 *     _ATL::CSid::CSid_::_1_::dtor$0_1 @ 0x18000C05A (_ATL--CSid--CSid_--_1_--dtor$0_1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$1_1 @ 0x18000C06A (_ATL--CSid--CSid_--_1_--dtor$1_1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$2_1 @ 0x18000C07A (_ATL--CSid--CSid_--_1_--dtor$2_1.c)
 *     _ATL::CSid::CSid_::_1_::dtor$3_1 @ 0x18000C08A (_ATL--CSid--CSid_--_1_--dtor$3_1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18000BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        _QWORD *a1)
{
  volatile signed __int32 *v1; // rdx
  signed __int32 v2; // eax
  bool v3; // cc
  __int64 result; // rax

  v1 = (volatile signed __int32 *)(*a1 - 24LL);
  v2 = _InterlockedExchangeAdd(v1 + 4, 0xFFFFFFFF);
  v3 = v2 <= 1;
  result = (unsigned int)(v2 - 1);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 8LL))(*(_QWORD *)v1);
  return result;
}
