/*
 * XREFs of ??1CAccessAce@CDacl@ATL@@UEAA@XZ @ 0x180019480
 * Callers:
 *     sub_180019406 @ 0x180019406 (sub_180019406.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CDacl::CAccessAce::~CAccessAce(ATL::CDacl::CAccessAce *this)
{
  *(_QWORD *)this = &ATL::CDacl::CAccessAce::`vftable';
  ATL::CAcl::CAce::~CAce(this);
}
