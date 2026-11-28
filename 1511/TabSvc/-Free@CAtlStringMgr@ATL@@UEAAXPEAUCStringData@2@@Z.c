/*
 * XREFs of ?Free@CAtlStringMgr@ATL@@UEAAXPEAUCStringData@2@@Z @ 0x18001A990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18000B720 (_guard_check_icall_nop.c)
 */

void __fastcall ATL::CAtlStringMgr::Free(ATL::CAtlStringMgr *this, struct ATL::CStringData *a2)
{
  (*(void (__fastcall **)(_QWORD, struct ATL::CStringData *))(**((_QWORD **)this + 1) + 8LL))(*((_QWORD *)this + 1), a2);
}
