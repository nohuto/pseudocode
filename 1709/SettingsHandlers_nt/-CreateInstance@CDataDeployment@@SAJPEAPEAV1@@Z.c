/*
 * XREFs of ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x1801FCB98
 * Callers:
 *     ?OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ @ 0x180124340 (-OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800A5DF8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1800C8B34 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ??0CDataDeployment@@IEAA@XZ @ 0x1801FC3D4 (--0CDataDeployment@@IEAA@XZ.c)
 *     ?CreateSession@WUUtil@@YA?AV?$CComPtr@UIUpdateSession@@@ATL@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18022B188 (-CreateSession@WUUtil@@YA-AV-$CComPtr@UIUpdateSession@@@ATL@@AEBV-$basic_string@GU-$char_traits@.c)
 *     ??1CUpdateSearcher@@QEAA@XZ @ 0x18022B754 (--1CUpdateSearcher@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDataDeployment::CreateInstance(struct CDataDeployment **a1)
{
  struct CDataDeployment **v1; // r15
  CDataDeployment *v2; // rax
  CDataDeployment *v3; // rax
  int v4; // esi
  struct IUnknown **v5; // rax
  struct IUnknown **v6; // rcx
  RTL_SRWLOCK *v7; // rax
  RTL_SRWLOCK *v8; // r14
  CUpdateSearcher *v9; // rbx
  CUpdateSearcher **v10; // r12
  CUpdateSearcher *v11; // r13
  CDataDeployment *v13; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v14[2]; // [rsp+28h] [rbp-70h] BYREF
  long *v15; // [rsp+38h] [rbp-60h] BYREF
  ATL::CAtlException *v16; // [rsp+40h] [rbp-58h] BYREF
  void *v17[4]; // [rsp+48h] [rbp-50h] BYREF

  v14[1] = -2LL;
  v1 = a1;
  v14[0] = a1;
  v2 = (CDataDeployment *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v2;
  if ( v2 )
    v3 = CDataDeployment::CDataDeployment(v2);
  else
    v3 = 0LL;
  *v1 = v3;
  v4 = -2147024882;
  if ( v3 )
  {
    v4 = 0;
    try
    {
      std::wstring::wstring(v17, (void **)L"Windows Language Control Panel");
      v5 = (struct IUnknown **)WUUtil::CreateSession(&v13, v17);
      v6 = (struct IUnknown **)((char *)*v1 + 56);
      if ( *v6 != *v5 )
        ATL::AtlComPtrAssign(v6, *v5);
      if ( v13 )
        (*(void (__fastcall **)(CDataDeployment *))(*(_QWORD *)v13 + 16LL))(v13);
      std::wstring::_Tidy(v17, 1, 0LL);
    }
    catch ( long *v15 )
    {
      LODWORD(v13) = *(_DWORD *)v15;
      v1 = (struct CDataDeployment **)v14[0];
      v4 = (int)v13;
    }
    catch ( ATL::CAtlException *v16 )
    {
      LODWORD(v13) = *(_DWORD *)v16;
      v1 = (struct CDataDeployment **)v14[0];
      v4 = (int)v13;
    }
  }
  if ( v4 >= 0 )
  {
    v7 = (RTL_SRWLOCK *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    v14[0] = v7;
    if ( v7 )
    {
      ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(v7, *((_QWORD *)*v1 + 7));
      v8[1].Ptr = 0LL;
      InitializeSRWLock(v8 + 2);
      v8[3].Ptr = 0LL;
      v8[4].Ptr = 0LL;
      v8[8].Ptr = 0LL;
      InitializeSRWLock(v8 + 9);
      LODWORD(v8[10].Ptr) = 0;
    }
    else
    {
      v8 = 0LL;
    }
    v9 = (CUpdateSearcher *)v8;
    v10 = (CUpdateSearcher **)((char *)*v1 + 64);
    if ( v10 != v14 )
    {
      v9 = 0LL;
      v11 = *v10;
      if ( v8 == (RTL_SRWLOCK *)*v10 )
      {
LABEL_22:
        if ( !*((_QWORD *)*v1 + 8) )
          return (unsigned int)-2147024882;
        return (unsigned int)v4;
      }
      if ( v11 )
      {
        CUpdateSearcher::~CUpdateSearcher(*v10);
        operator delete(v11);
      }
      *v10 = (CUpdateSearcher *)v8;
    }
    if ( v9 )
    {
      CUpdateSearcher::~CUpdateSearcher(v9);
      operator delete(v9);
    }
    goto LABEL_22;
  }
  return (unsigned int)v4;
}
