/*
 * XREFs of ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x180003AB0
 * Callers:
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x180003340 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180003658 (-AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z.c)
 *     ??0CAccessAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_N@Z @ 0x180018324 (--0CAccessAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_N@Z.c)
 * Callees:
 *     ?GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ @ 0x1800023E0 (-GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ.c)
 *     _guard_check_icall_nop @ 0x18000B720 (_guard_check_icall_nop.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x1800196F4 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180019718 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x180019D84 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
ATL::CSid *__fastcall ATL::CSid::CSid(ATL::CSid *this, const struct ATL::CSid *a2)
{
  _QWORD *v4; // r15
  volatile signed __int32 *v5; // rdi
  __int64 v6; // r14
  struct ATL::IAtlStringMgr *(__fastcall *v7)(ATL::CAtlStringMgr *); // rbx
  char *v8; // rbx
  volatile signed __int32 *v9; // rdi
  __int64 v10; // r14
  struct ATL::IAtlStringMgr *(__fastcall *v11)(ATL::CAtlStringMgr *); // rbx
  char *v12; // rbx
  volatile signed __int32 *v13; // rbx
  __int64 v14; // r14
  struct ATL::IAtlStringMgr *(__fastcall *v15)(ATL::CAtlStringMgr *); // rdi
  char *v16; // rdi
  struct ATL::CStringData *(__fastcall *v17)(ATL::CAtlStringMgr *); // rbx
  struct ATL::CStringData *NilString; // rax
  DWORD LengthSid; // eax
  __int64 v21; // rax
  __int64 v22; // rcx
  rsize_t v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  rsize_t v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  rsize_t v29; // rdx
  int Error; // eax

  *(_QWORD *)this = ATL::Sids::SecurityNTAuthority.SubAuthority;
  *((_BYTE *)this + 76) = *((_BYTE *)a2 + 76);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  v4 = (_QWORD *)((char *)this + 88);
  v5 = (volatile signed __int32 *)*((_QWORD *)a2 + 11);
  v6 = *((_QWORD *)v5 - 3);
  v7 = *(struct ATL::IAtlStringMgr *(__fastcall **)(ATL::CAtlStringMgr *))(*(_QWORD *)v6 + 32LL);
  if ( v7 != ATL::CAtlStringMgr::Clone )
    v6 = (__int64)v7(*((ATL::CAtlStringMgr **)v5 - 3));
  if ( *((int *)v5 - 2) >= 0 && v6 == *((_QWORD *)v5 - 3) )
  {
    v8 = (char *)(v5 - 6);
    _InterlockedIncrement(v5 - 2);
  }
  else
  {
    v21 = (**(__int64 (__fastcall ***)(__int64, _QWORD, __int64))v6)(v6, *((unsigned int *)v5 - 4), 2LL);
    v8 = (char *)v21;
    if ( !v21 )
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(v22);
    *(_DWORD *)(v21 + 8) = *((_DWORD *)v5 - 4);
    v23 = 2LL * (*((_DWORD *)v5 - 4) + 1);
    memcpy_s((void *const)(v21 + 24), v23, (const void *const)v5, v23);
  }
  *v4 = v8 + 24;
  v9 = (volatile signed __int32 *)*((_QWORD *)a2 + 12);
  v10 = *((_QWORD *)v9 - 3);
  v11 = *(struct ATL::IAtlStringMgr *(__fastcall **)(ATL::CAtlStringMgr *))(*(_QWORD *)v10 + 32LL);
  if ( v11 != ATL::CAtlStringMgr::Clone )
    v10 = (__int64)v11(*((ATL::CAtlStringMgr **)v9 - 3));
  if ( *((int *)v9 - 2) >= 0 && v10 == *((_QWORD *)v9 - 3) )
  {
    v12 = (char *)(v9 - 6);
    _InterlockedIncrement(v9 - 2);
  }
  else
  {
    v24 = (**(__int64 (__fastcall ***)(__int64, _QWORD, __int64))v10)(v10, *((unsigned int *)v9 - 4), 2LL);
    v12 = (char *)v24;
    if ( !v24 )
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(v25);
    *(_DWORD *)(v24 + 8) = *((_DWORD *)v9 - 4);
    v26 = 2LL * (*((_DWORD *)v9 - 4) + 1);
    memcpy_s((void *const)(v24 + 24), v26, (const void *const)v9, v26);
  }
  *((_QWORD *)this + 12) = v12 + 24;
  v13 = (volatile signed __int32 *)*((_QWORD *)a2 + 13);
  v14 = *((_QWORD *)v13 - 3);
  v15 = *(struct ATL::IAtlStringMgr *(__fastcall **)(ATL::CAtlStringMgr *))(*(_QWORD *)v14 + 32LL);
  if ( v15 != ATL::CAtlStringMgr::Clone )
    v14 = (__int64)v15(*((ATL::CAtlStringMgr **)v13 - 3));
  if ( *((int *)v13 - 2) >= 0 && v14 == *((_QWORD *)v13 - 3) )
  {
    v16 = (char *)(v13 - 6);
    _InterlockedIncrement(v13 - 2);
  }
  else
  {
    v27 = (**(__int64 (__fastcall ***)(__int64, _QWORD, __int64))v14)(v14, *((unsigned int *)v13 - 4), 2LL);
    v16 = (char *)v27;
    if ( !v27 )
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(v28);
    *(_DWORD *)(v27 + 8) = *((_DWORD *)v13 - 4);
    v29 = 2LL * (*((_DWORD *)v13 - 4) + 1);
    memcpy_s((void *const)(v27 + 24), v29, (const void *const)v13, v29);
  }
  *((_QWORD *)this + 13) = v16 + 24;
  v17 = *(struct ATL::CStringData *(__fastcall **)(ATL::CAtlStringMgr *))(ATL::g_strmgr + 24LL);
  if ( v17 == ATL::CAtlStringMgr::GetNilString )
    NilString = ATL::CAtlStringMgr::GetNilString((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  else
    NilString = v17((ATL::CAtlStringMgr *)&ATL::g_strmgr);
  *((_QWORD *)this + 14) = (char *)NilString + 24;
  if ( *((_BYTE *)a2 + 76) )
  {
    if ( !IsValidSid((char *)a2 + 8) )
      ATL::AtlThrowImpl(-2147024809);
    LengthSid = GetLengthSid((char *)a2 + 8);
    if ( !CopySid(LengthSid, (char *)this + 8, (char *)a2 + 8) )
    {
      Error = ATL::AtlHresultFromLastError();
      ATL::AtlThrowImpl(Error);
    }
  }
  return this;
}
