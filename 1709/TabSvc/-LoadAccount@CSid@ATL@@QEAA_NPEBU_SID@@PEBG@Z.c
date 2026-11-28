/*
 * XREFs of ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z @ 0x180004F70
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800054F0 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ?Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z @ 0x180004F10 (-Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18001DFA0 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x180022C8C (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

bool __fastcall ATL::CSid::LoadAccount(ATL::CSid *this, struct _SID *a2, const unsigned __int16 *a3)
{
  ATL::CStringData *v5; // rcx
  __int64 v6; // r14
  ATL::CStringData *v7; // rcx
  __int64 v8; // r14
  ATL::CStringData *v9; // rcx
  __int64 v10; // r14
  ATL::CStringData *v11; // rcx
  __int64 v12; // r14
  ATL::CStringData *v13; // rcx
  __int64 v14; // r14
  bool result; // al
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax

  *((_DWORD *)this + 20) = 7;
  v5 = (ATL::CStringData *)(*((_QWORD *)this + 11) - 24LL);
  v6 = *(_QWORD *)v5;
  if ( *((_DWORD *)v5 + 2) )
  {
    if ( *((int *)v5 + 4) >= 0 )
    {
      ATL::CStringData::Release(v5);
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6) + 24;
      *((_QWORD *)this + 11) = v16;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetLength((char *)this + 88, 0LL, a3);
    }
  }
  v7 = (ATL::CStringData *)(*((_QWORD *)this + 12) - 24LL);
  v8 = *(_QWORD *)v7;
  if ( *((_DWORD *)v7 + 2) )
  {
    if ( *((int *)v7 + 4) >= 0 )
    {
      ATL::CStringData::Release(v7);
      v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8) + 24;
      *((_QWORD *)this + 12) = v17;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetLength((char *)this + 96, 0LL, a3);
    }
  }
  v9 = (ATL::CStringData *)(*((_QWORD *)this + 13) - 24LL);
  v10 = *(_QWORD *)v9;
  if ( *((_DWORD *)v9 + 2) )
  {
    if ( *((int *)v9 + 4) >= 0 )
    {
      ATL::CStringData::Release(v9);
      v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) + 24;
      *((_QWORD *)this + 13) = v18;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetLength((char *)this + 104, 0LL, a3);
    }
  }
  v11 = (ATL::CStringData *)(*((_QWORD *)this + 14) - 24LL);
  v12 = *(_QWORD *)v11;
  if ( *((_DWORD *)v11 + 2) )
  {
    if ( *((int *)v11 + 4) >= 0 )
    {
      ATL::CStringData::Release(v11);
      v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) + 24;
      *((_QWORD *)this + 14) = v19;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetLength((char *)this + 112, 0LL, a3);
    }
  }
  *((_BYTE *)this + 76) = 0;
  if ( !a2 )
    return 0;
  try
  {
    v13 = (ATL::CStringData *)(*((_QWORD *)this + 14) - 24LL);
    v14 = *(_QWORD *)v13;
    if ( *((_DWORD *)v13 + 2) )
    {
      if ( *((int *)v13 + 4) >= 0 )
      {
        ATL::CStringData::Release(v13);
        *((_QWORD *)this + 14) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14) + 24;
      }
      else
      {
        ATL::CSimpleStringT<unsigned short,0>::SetLength((char *)this + 112, 0LL, a3);
      }
    }
    ATL::CSid::Copy(this, a2);
    result = 1;
  }
  catch ( ... )
  {
    ATL::CSid::Clear(this);
    throw;
  }
  return result;
}
