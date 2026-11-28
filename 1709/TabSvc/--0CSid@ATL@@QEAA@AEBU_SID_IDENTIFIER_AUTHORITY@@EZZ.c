/*
 * XREFs of ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ @ 0x1800024A0
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001E20 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18000FB04 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x1800226D0 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x1800226EC (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
ATL::CSid *ATL::CSid::CSid(ATL::CSid *this, struct _SID_IDENTIFIER_AUTHORITY *a2, BYTE a3, ...)
{
  struct ATL::CStringData *(__fastcall *v5)(ATL::CAtlStringMgr *__hidden); // rax
  __int64 *v6; // rbx
  __int64 *v7; // rax
  struct ATL::CStringData *(__fastcall *v8)(ATL::CAtlStringMgr *__hidden); // rax
  __int64 *v9; // rax
  struct ATL::CStringData *(__fastcall *v10)(ATL::CAtlStringMgr *__hidden); // rax
  __int64 *v11; // rax
  struct ATL::CStringData *(__fastcall *v12)(ATL::CAtlStringMgr *__hidden); // rax
  DWORD v13; // ebx
  DWORD *v14; // r14
  DWORD v15; // edi
  DWORD LengthSid; // eax
  int Error; // eax
  _BYTE Sid[80]; // [rsp+30h] [rbp-88h] BYREF
  BYTE v20; // [rsp+D0h] [rbp+18h] BYREF

  v20 = a3;
  *(_QWORD *)this = &ATL::CSid::`vftable';
  *((_BYTE *)this + 76) = 0;
  *((_DWORD *)this + 20) = 7;
  v5 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *__hidden))(ATL::g_strmgr + 24LL);
  v6 = &qword_18002FE68;
  if ( v5 == ATL::CAtlStringMgr::GetNilString )
  {
    _InterlockedIncrement(&dword_18002FE78);
    v7 = &qword_18002FE68;
  }
  else
  {
    v7 = (__int64 *)v5((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  }
  *((_QWORD *)this + 11) = v7 + 3;
  v8 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *__hidden))(ATL::g_strmgr + 24LL);
  if ( v8 == ATL::CAtlStringMgr::GetNilString )
  {
    _InterlockedIncrement(&dword_18002FE78);
    v9 = &qword_18002FE68;
  }
  else
  {
    v9 = (__int64 *)v8((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  }
  *((_QWORD *)this + 12) = v9 + 3;
  v10 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *__hidden))(ATL::g_strmgr + 24LL);
  if ( v10 == ATL::CAtlStringMgr::GetNilString )
  {
    _InterlockedIncrement(&dword_18002FE78);
    v11 = &qword_18002FE68;
  }
  else
  {
    v11 = (__int64 *)v10((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  }
  *((_QWORD *)this + 13) = v11 + 3;
  v12 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *__hidden))(ATL::g_strmgr + 24LL);
  if ( v12 == ATL::CAtlStringMgr::GetNilString )
    _InterlockedIncrement(&dword_18002FE78);
  else
    v6 = (__int64 *)v12((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  *((_QWORD *)this + 14) = v6 + 3;
  if ( !v20 || GetSidLengthRequired(v20) > 0x44 )
    ATL::AtlThrowImpl(-2147024809);
  if ( !InitializeSid(Sid, a2, v20) )
    ATL::AtlThrowLastWin32();
  v13 = 0;
  if ( v20 )
  {
    v14 = (DWORD *)&v20;
    do
    {
      v14 += 2;
      v15 = *v14;
      *GetSidSubAuthority(Sid, v13++) = v15;
    }
    while ( v13 < v20 );
  }
  if ( !IsValidSid(Sid) )
    ATL::AtlThrowImpl(-2147024809);
  LengthSid = GetLengthSid(Sid);
  if ( LengthSid > 0x44 )
    ATL::AtlThrowImpl(-2147024809);
  *((_BYTE *)this + 76) = 1;
  if ( !CopySid(LengthSid, (char *)this + 8, Sid) )
  {
    Error = ATL::AtlHresultFromLastError();
    *((_BYTE *)this + 76) = 0;
    ATL::AtlThrowImpl(Error);
  }
  *((_DWORD *)this + 20) = 8;
  return this;
}
