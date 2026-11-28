/*
 * XREFs of ??0CSid@ATL@@QEAA@XZ @ 0x180004154
 * Callers:
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x180003700 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18000BC10 (_guard_dispatch_icall_nop.c)
 */

ATL::CSid *__fastcall ATL::CSid::CSid(ATL::CSid *this)
{
  __int64 *v1; // rdi
  struct ATL::CStringData *(__fastcall *v3)(ATL::CAtlStringMgr *); // rax
  __int64 *v4; // rax
  struct ATL::CStringData *(__fastcall *v5)(ATL::CAtlStringMgr *); // rax
  __int64 *v6; // rax
  struct ATL::CStringData *(__fastcall *v7)(ATL::CAtlStringMgr *); // rax
  __int64 *v8; // rax
  struct ATL::CStringData *(__fastcall *v9)(ATL::CAtlStringMgr *); // rax

  *((_BYTE *)this + 76) = 0;
  *(_QWORD *)this = &ATL::CSid::`vftable';
  *((_DWORD *)this + 20) = 7;
  v1 = &qword_180023B68;
  v3 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  if ( v3 == ATL::CAtlStringMgr::GetNilString )
  {
    _InterlockedIncrement(&dword_180023B78);
    v4 = &qword_180023B68;
  }
  else
  {
    v4 = (__int64 *)v3((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  }
  *((_QWORD *)this + 11) = v4 + 3;
  v5 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  if ( v5 == ATL::CAtlStringMgr::GetNilString )
  {
    _InterlockedIncrement(&dword_180023B78);
    v6 = &qword_180023B68;
  }
  else
  {
    v6 = (__int64 *)v5((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  }
  *((_QWORD *)this + 12) = v6 + 3;
  v7 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  if ( v7 == ATL::CAtlStringMgr::GetNilString )
  {
    _InterlockedIncrement(&dword_180023B78);
    v8 = &qword_180023B68;
  }
  else
  {
    v8 = (__int64 *)v7((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  }
  *((_QWORD *)this + 13) = v8 + 3;
  v9 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  if ( v9 == ATL::CAtlStringMgr::GetNilString )
    _InterlockedIncrement(&dword_180023B78);
  else
    v1 = (__int64 *)v9((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  *((_QWORD *)this + 14) = v1 + 3;
  return this;
}
