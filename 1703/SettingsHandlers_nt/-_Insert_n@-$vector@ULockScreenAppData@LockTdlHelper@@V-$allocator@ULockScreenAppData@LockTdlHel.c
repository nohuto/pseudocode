/*
 * XREFs of ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x180284530
 * Callers:
 *     _lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator() @ 0x18027FE14 (_lambda_bfa67aca2005ffe78f0f6cc88c30f009_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18017F784 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??$_Uninit_fill_n@PEAULockScreenAppData@LockTdlHelper@@_KU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAXPEAULockScreenAppData@LockTdlHelper@@_KPEBU12@AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027EFDC (--$_Uninit_fill_n@PEAULockScreenAppData@LockTdlHelper@@_KU12@V-$allocator@ULockScreenAppData@Loc.c)
 *     ??$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027F08C (--$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V-$allocator@ULockScreenAppData@Lock.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x18027F7E8 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<LockTdlHelper::LockScreenAppData>::_Insert_n(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        struct LockTdlHelper::LockScreenAppData *a5)
{
  __int64 v5; // rbx
  _QWORD *v6; // r13
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // r13
  __int64 v12; // r9
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  void **v17; // r14
  __int64 v18; // rcx
  void **v19; // r15
  void **v20; // r12
  void **v21; // rbx
  __int64 v22; // r15
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // r14
  __int64 v26; // r14
  __int64 v27; // r14
  void **v29; // rdi
  void **v30; // r15
  __int64 v31; // rcx
  __int64 v32; // [rsp+20h] [rbp-138h]
  __int64 v34; // [rsp+38h] [rbp-120h]
  void **v35; // [rsp+40h] [rbp-118h]
  unsigned __int64 v37; // [rsp+50h] [rbp-108h]
  void *v38[22]; // [rsp+60h] [rbp-F8h] BYREF

  v5 = a3;
  v6 = a2;
  v8 = (__int64)((unsigned __int128)((a3 - *a1) * (__int128)0x2E8BA2E8BA2E8BA3LL) >> 64) >> 5;
  v37 = (v8 >> 63) + v8;
  v9 = a1[1];
  if ( (a1[2] - v9) / 176 )
  {
    if ( (v9 - v5) / 176 )
    {
      LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v38, a5);
      v26 = a1[1] - 176;
      a1[1] = (__int64)std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
                         v26,
                         a1[1],
                         (void **)a1[1]);
      while ( v26 != v5 )
      {
        v26 -= 176LL;
        LockTdlHelper::LockScreenAppData::operator=(v26 + 176, v26);
      }
      v27 = v5 + 176;
      while ( v5 != v27 )
      {
        LockTdlHelper::LockScreenAppData::operator=(v5, (__int64)v38);
        v5 += 176LL;
      }
    }
    else
    {
      LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v38, a5);
      std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        v5,
        a1[1],
        (void **)(v5 + 176));
      try
      {
        std::_Uninit_fill_n<LockTdlHelper::LockScreenAppData *,unsigned __int64,LockTdlHelper::LockScreenAppData,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
          (LockTdlHelper::LockScreenAppData *)a1[1],
          1 - (a1[1] - v5) / 176,
          (const struct LockTdlHelper::LockScreenAppData *)v38,
          v23,
          v32);
      }
      catch ( ... )
      {
        std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(v24, (void **)(a3 + 176), (void **)(a1[1] + 176));
        throw;
      }
      a1[1] += 176LL;
      v25 = a1[1] - 176;
      while ( v5 != v25 )
      {
        LockTdlHelper::LockScreenAppData::operator=(v5, (__int64)v38);
        v5 += 176LL;
      }
    }
    LockTdlHelper::LockScreenAppData::~LockScreenAppData(v38);
  }
  else
  {
    v10 = (v9 - *a1) / 176;
    if ( 0x1745D1745D1745DLL == v10 )
      std::_Xlength_error("vector<T> too long");
    v11 = v10 + 1;
    v12 = a1[2] - *a1;
    v13 = (unsigned __int64)(v12 / 176) >> 1;
    v14 = 0x1745D1745D1745DLL - v13;
    v15 = v12 / 176 + v13;
    v16 = 0LL;
    if ( v14 >= v12 / 176 )
      v16 = v15;
    if ( v16 >= v11 )
      v11 = v16;
    v17 = 0LL;
    v35 = 0LL;
    if ( v11 )
    {
      if ( v11 > 0x1745D1745D1745DLL || (v17 = (void **)operator new(176 * v11), (v35 = v17) == 0LL) )
        std::_Xbad_alloc();
    }
    v18 = v5 - *a1;
    v34 = v18 / 176;
    try
    {
      v19 = &v17[22 * (v18 / 176)];
      std::_Uninit_fill_n<LockTdlHelper::LockScreenAppData *,unsigned __int64,LockTdlHelper::LockScreenAppData,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        (LockTdlHelper::LockScreenAppData *)v19,
        1LL,
        a5,
        v12,
        v32);
      std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        *a1,
        v5,
        v17);
      std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        v5,
        a1[1],
        v19 + 22);
    }
    catch ( ... )
    {
      v29 = v35;
      v30 = &v35[22 * v34];
      if ( v35 != v30 )
      {
        do
        {
          LockTdlHelper::LockScreenAppData::~LockScreenAppData(v29);
          v29 += 22;
        }
        while ( v29 != v30 );
      }
      std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(v31, &v35[22 * v34], &v35[22 * v34 + 22]);
      operator delete(v35);
      throw;
    }
    v20 = (void **)a1[1];
    v21 = (void **)*a1;
    v22 = ((__int64)v20 - *a1) / 176;
    if ( *a1 )
    {
      for ( ; v21 != v20; v21 += 22 )
        LockTdlHelper::LockScreenAppData::~LockScreenAppData(v21);
      operator delete((void *)*a1);
    }
    a1[2] = (__int64)&v17[22 * v11];
    a1[1] = (__int64)&v17[22 * v22 + 22];
    *a1 = (__int64)v17;
    v6 = a2;
  }
  *v6 = *a1 + 176 * v37;
  return v6;
}
