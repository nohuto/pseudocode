/*
 * XREFs of ??0CSid@ATL@@QEAA@AEBV01@@Z @ 0x180003E20
 * Callers:
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x180003700 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180003A08 (-AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x180018CD0 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 * Callees:
 *     ?GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ @ 0x1800021B0 (-GetNilString@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18000BC10 (_guard_dispatch_icall_nop.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x180019080 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001909C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x180019690 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
ATL::CSid *__fastcall ATL::CSid::CSid(ATL::CSid *this, const struct ATL::CSid *a2)
{
  _QWORD *v4; // r14
  _QWORD *v5; // rbp
  char *v6; // rbx
  __int64 v7; // rcx
  struct ATL::IAtlStringMgr *(__fastcall *v8)(ATL::CAtlStringMgr *); // rax
  _QWORD *v9; // rbp
  char *v10; // rbx
  __int64 v11; // rcx
  struct ATL::IAtlStringMgr *(__fastcall *v12)(ATL::CAtlStringMgr *); // rax
  _QWORD *v13; // rbp
  char *v14; // rbx
  __int64 v15; // rcx
  struct ATL::IAtlStringMgr *(__fastcall *v16)(ATL::CAtlStringMgr *); // rax
  struct ATL::CStringData *(__fastcall *v17)(ATL::CAtlStringMgr *); // rax
  struct ATL::CStringData *NilString; // rax
  DWORD LengthSid; // eax
  _DWORD *v21; // r15
  __int64 v22; // rax
  __int64 v23; // rcx
  _DWORD *v24; // r15
  __int64 v25; // rax
  __int64 v26; // rcx
  _DWORD *v27; // r15
  __int64 v28; // rax
  __int64 v29; // rcx
  int Error; // eax

  *(_QWORD *)this = &ATL::CSid::`vftable';
  *((_BYTE *)this + 76) = *((_BYTE *)a2 + 76);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  v4 = (_QWORD *)((char *)this + 88);
  v5 = (_QWORD *)*((_QWORD *)a2 + 11);
  v6 = (char *)(v5 - 3);
  v7 = *(v5 - 3);
  v8 = *(struct ATL::IAtlStringMgr *(__fastcall **)(ATL::CAtlStringMgr *))(*(_QWORD *)v7 + 32LL);
  if ( v8 != ATL::CAtlStringMgr::Clone )
    v7 = (__int64)v8((ATL::CAtlStringMgr *)v7);
  if ( *((int *)v6 + 4) >= 0 && v7 == *(_QWORD *)v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v6 + 4);
  }
  else
  {
    v21 = v6 + 8;
    v22 = (**(__int64 (__fastcall ***)(__int64, _QWORD, __int64))v7)(v7, *((unsigned int *)v6 + 2), 2LL);
    v6 = (char *)v22;
    if ( !v22 )
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(v23);
    *(_DWORD *)(v22 + 8) = *v21;
    memcpy_s((void *const)(v22 + 24), 2LL * (*v21 + 1), v5, 2LL * (*v21 + 1));
  }
  *v4 = v6 + 24;
  v9 = (_QWORD *)*((_QWORD *)a2 + 12);
  v10 = (char *)(v9 - 3);
  v11 = *(v9 - 3);
  v12 = *(struct ATL::IAtlStringMgr *(__fastcall **)(ATL::CAtlStringMgr *))(*(_QWORD *)v11 + 32LL);
  if ( v12 != ATL::CAtlStringMgr::Clone )
    v11 = (__int64)v12((ATL::CAtlStringMgr *)v11);
  if ( *((int *)v10 + 4) >= 0 && v11 == *(_QWORD *)v10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v10 + 4);
  }
  else
  {
    v24 = v10 + 8;
    v25 = (**(__int64 (__fastcall ***)(__int64, _QWORD, __int64))v11)(v11, *((unsigned int *)v10 + 2), 2LL);
    v10 = (char *)v25;
    if ( !v25 )
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(v26);
    *(_DWORD *)(v25 + 8) = *v24;
    memcpy_s((void *const)(v25 + 24), 2LL * (*v24 + 1), v9, 2LL * (*v24 + 1));
  }
  *((_QWORD *)this + 12) = v10 + 24;
  v13 = (_QWORD *)*((_QWORD *)a2 + 13);
  v14 = (char *)(v13 - 3);
  v15 = *(v13 - 3);
  v16 = *(struct ATL::IAtlStringMgr *(__fastcall **)(ATL::CAtlStringMgr *))(*(_QWORD *)v15 + 32LL);
  if ( v16 != ATL::CAtlStringMgr::Clone )
    v15 = (__int64)v16((ATL::CAtlStringMgr *)v15);
  if ( *((int *)v14 + 4) >= 0 && v15 == *(_QWORD *)v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v14 + 4);
  }
  else
  {
    v27 = v14 + 8;
    v28 = (**(__int64 (__fastcall ***)(__int64, _QWORD, __int64))v15)(v15, *((unsigned int *)v14 + 2), 2LL);
    v14 = (char *)v28;
    if ( !v28 )
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(v29);
    *(_DWORD *)(v28 + 8) = *v27;
    memcpy_s((void *const)(v28 + 24), 2LL * (*v27 + 1), v13, 2LL * (*v27 + 1));
  }
  *((_QWORD *)this + 13) = v14 + 24;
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
