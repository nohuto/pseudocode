/*
 * XREFs of ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18026C544
 * Callers:
 *     _lambda_61427339267475e2ac91f989d105af81_::operator() @ 0x180267F00 (_lambda_61427339267475e2ac91f989d105af81_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000D94C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18015D170 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18015D3E4 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18015EB80 (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 *     ??$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802675FC (--$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V-$allocator@ULockScreenAppData@Lock.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x180267A4C (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?_Grow_to@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEBA_K_K@Z @ 0x18026C4EC (-_Grow_to@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 *     ?_Ufill@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAPEAULockScreenAppData@LockTdlHelper@@PEAU34@_KPEBU34@@Z @ 0x18026CB98 (-_Ufill@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<LockTdlHelper::LockScreenAppData>::_Insert_n(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        struct LockTdlHelper::LockScreenAppData *a5)
{
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r10
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // r15
  LockTdlHelper::LockScreenAppData *v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rsi
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // rsi
  __int64 j; // rdi
  struct LockTdlHelper::LockScreenAppData *v28; // rsi
  __int64 v29; // r9
  __int64 i; // rdi
  __int64 v32; // rcx
  __int64 v33; // [rsp+20h] [rbp-138h]
  __int64 v34; // [rsp+20h] [rbp-138h]
  LockTdlHelper::LockScreenAppData *v36; // [rsp+40h] [rbp-118h]
  unsigned __int64 v37; // [rsp+48h] [rbp-110h]
  _BYTE v38[176]; // [rsp+60h] [rbp-F8h] BYREF

  v8 = (__int64)((unsigned __int128)((a3 - *(_QWORD *)a1) * (__int128)0x2E8BA2E8BA2E8BA3LL) >> 64) >> 5;
  v37 = (v8 >> 63) + v8;
  v9 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(a1 + 16) - v9) / 176 )
  {
    if ( (v9 - a3) / 176 )
    {
      LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v38, a5);
      v28 = (struct LockTdlHelper::LockScreenAppData *)(*(_QWORD *)(a1 + 8) - 176LL);
      *(_QWORD *)(a1 + 8) = std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
                              v28,
                              *(struct LockTdlHelper::LockScreenAppData **)(a1 + 8),
                              *(LockTdlHelper::LockScreenAppData **)(a1 + 8),
                              v29,
                              v33);
      for ( i = a3; (struct LockTdlHelper::LockScreenAppData *)a3 != v28; i = a3 )
      {
        v28 = (struct LockTdlHelper::LockScreenAppData *)((char *)v28 - 176);
        LockTdlHelper::LockScreenAppData::operator=((__int64)v28 + 176, (__int64)v28);
      }
      do
      {
        LockTdlHelper::LockScreenAppData::operator=(i, (__int64)v38);
        i += 176LL;
      }
      while ( i != a3 + 176 );
    }
    else
    {
      LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v38, a5);
      std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        (struct LockTdlHelper::LockScreenAppData *)a3,
        *(struct LockTdlHelper::LockScreenAppData **)(a1 + 8),
        (LockTdlHelper::LockScreenAppData *)(a3 + 176),
        v24,
        v33);
      try
      {
        std::vector<LockTdlHelper::LockScreenAppData>::_Ufill(
          *(_QWORD *)(a1 + 8) - a3,
          *(_QWORD *)(a1 + 8),
          1 - (*(_QWORD *)(a1 + 8) - a3) / 176,
          v38);
      }
      catch ( ... )
      {
        std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
          v25,
          (LockTdlHelper::LockScreenAppData *)(a3 + 176),
          (LockTdlHelper::LockScreenAppData *)(*(_QWORD *)(a1 + 8) + 176LL));
        throw;
      }
      *(_QWORD *)(a1 + 8) += 176LL;
      v26 = *(_QWORD *)(a1 + 8) - 176LL;
      for ( j = a3; j != v26; j += 176LL )
        LockTdlHelper::LockScreenAppData::operator=(j, (__int64)v38);
    }
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v38);
  }
  else
  {
    v10 = (v9 - *(_QWORD *)a1) / 176;
    if ( 0x1745D1745D1745DLL == v10 )
      std::_Xlength_error("vector<T> too long");
    v11 = std::vector<LockTdlHelper::LockScreenAppData>::_Grow_to((_QWORD *)a1, v10 + 1);
    v15 = v11;
    v16 = 0LL;
    v36 = 0LL;
    if ( v11 )
    {
      if ( v11 > v14 || (v16 = (LockTdlHelper::LockScreenAppData *)operator new(176 * v11), (v36 = v16) == 0LL) )
        std::_Xbad_alloc();
      v13 = a3;
    }
    v17 = (v13 - *(_QWORD *)a1) / 176;
    try
    {
      std::vector<LockTdlHelper::LockScreenAppData>::_Ufill(v12, (char *)v16 + 176 * v17, 1LL, a5);
      std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        *(struct LockTdlHelper::LockScreenAppData **)a1,
        (struct LockTdlHelper::LockScreenAppData *)a3,
        v16,
        v18,
        v33);
      std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        (struct LockTdlHelper::LockScreenAppData *)a3,
        *(struct LockTdlHelper::LockScreenAppData **)(a1 + 8),
        (LockTdlHelper::LockScreenAppData *)((char *)v16 + 176 * v17 + 176),
        v19,
        v34);
    }
    catch ( ... )
    {
      std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
        v20,
        v36,
        (LockTdlHelper::LockScreenAppData *)((char *)v36 + 176 * v17));
      std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
        v32,
        (LockTdlHelper::LockScreenAppData *)((char *)v36 + 176 * v17),
        (LockTdlHelper::LockScreenAppData *)((char *)v36 + 176 * v17 + 176));
      operator delete(v36);
      throw;
    }
    v21 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
    v22 = (__int64)((unsigned __int128)(v21 * (__int128)0x2E8BA2E8BA2E8BA3LL) >> 64) >> 5;
    v23 = v22 + (v22 >> 63) + 1;
    if ( *(_QWORD *)a1 )
    {
      std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
        v21,
        *(LockTdlHelper::LockScreenAppData **)a1,
        *(LockTdlHelper::LockScreenAppData **)(a1 + 8));
      operator delete(*(void **)a1);
    }
    *(_QWORD *)(a1 + 16) = (char *)v16 + 176 * v15;
    *(_QWORD *)(a1 + 8) = (char *)v16 + 176 * v23;
    *(_QWORD *)a1 = v16;
  }
  *a2 = *(_QWORD *)a1 + 176 * v37;
  return a2;
}
