/*
 * XREFs of ??0CSid@ATL@@QEAA@PEBU_SID@@PEBG@Z @ 0x180004044
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180002FB0 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z @ 0x180003DCC (-LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000BC10 (_guard_dispatch_icall_nop.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x1800190B8 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
ATL::CSid *__fastcall ATL::CSid::CSid(ATL::CSid *this, struct _SID *a2, const unsigned __int16 *a3)
{
  struct ATL::CStringData *(__fastcall *v5)(ATL::CAtlStringMgr *); // rax
  __int64 *v6; // rdi
  __int64 *v7; // rax
  struct ATL::CStringData *(__fastcall *v8)(ATL::CAtlStringMgr *); // rax
  __int64 *v9; // rax
  struct ATL::CStringData *(__fastcall *v10)(ATL::CAtlStringMgr *); // rax
  __int64 *v11; // rax
  struct ATL::CStringData *(__fastcall *v12)(ATL::CAtlStringMgr *); // rax

  *(_QWORD *)this = &ATL::CSid::`vftable';
  *((_BYTE *)this + 76) = 0;
  *((_DWORD *)this + 20) = 7;
  v5 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  v6 = &qword_180023B68;
  if ( v5 == ATL::CAtlStringMgr::GetNilString )
  {
    _InterlockedIncrement(&dword_180023B78);
    v7 = &qword_180023B68;
  }
  else
  {
    v7 = (__int64 *)((__int64 (__fastcall *)(void *, struct _SID *, const unsigned __int16 *))v5)(
                      &ATL::g_strmgr,
                      a2,
                      a3);
  }
  *((_QWORD *)this + 11) = v7 + 3;
  v8 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  if ( v8 == ATL::CAtlStringMgr::GetNilString )
  {
    _InterlockedIncrement(&dword_180023B78);
    v9 = &qword_180023B68;
  }
  else
  {
    v9 = (__int64 *)((__int64 (__fastcall *)(void *, struct _SID *, const unsigned __int16 *))v8)(
                      &ATL::g_strmgr,
                      a2,
                      a3);
  }
  *((_QWORD *)this + 12) = v9 + 3;
  v10 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  if ( v10 == ATL::CAtlStringMgr::GetNilString )
  {
    _InterlockedIncrement(&dword_180023B78);
    v11 = &qword_180023B68;
  }
  else
  {
    v11 = (__int64 *)((__int64 (__fastcall *)(void *, struct _SID *, const unsigned __int16 *))v10)(
                       &ATL::g_strmgr,
                       a2,
                       a3);
  }
  *((_QWORD *)this + 13) = v11 + 3;
  v12 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  if ( v12 == ATL::CAtlStringMgr::GetNilString )
    _InterlockedIncrement(&dword_180023B78);
  else
    v6 = (__int64 *)((__int64 (__fastcall *)(void *, struct _SID *, const unsigned __int16 *))v12)(
                      &ATL::g_strmgr,
                      a2,
                      a3);
  *((_QWORD *)this + 14) = v6 + 3;
  if ( !ATL::CSid::LoadAccount(this, a2, a3) )
    ATL::AtlThrowLastWin32();
  return this;
}
