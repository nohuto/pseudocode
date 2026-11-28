/*
 * XREFs of ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x1802D88F4
 * Callers:
 *     _lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator() @ 0x1802D4494 (_lambda_bfa67aca2005ffe78f0f6cc88c30f009_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18018C3EC (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18018C6A0 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18018DF1C (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 *     ??$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802D38C8 (--$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V-$allocator@ULockScreenAppData@Lock.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x1802D3EB4 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?_Grow_to@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEBA_K_K@Z @ 0x1802D889C (-_Grow_to@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 *     ?_Ufill@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAPEAULockScreenAppData@LockTdlHelper@@PEAU34@_KPEBU34@@Z @ 0x1802D8F48 (-_Ufill@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<LockTdlHelper::LockScreenAppData>::_Insert_n(
        __int64 *a1,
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
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 j; // rdi
  __int64 v25; // rsi
  __int64 i; // rdi
  __int64 v28; // rcx
  LockTdlHelper::LockScreenAppData *v30; // [rsp+40h] [rbp-118h]
  unsigned __int64 v31; // [rsp+48h] [rbp-110h]
  _BYTE v32[176]; // [rsp+60h] [rbp-F8h] BYREF

  v8 = (__int64)((unsigned __int128)((a3 - *a1) * (__int128)0x2E8BA2E8BA2E8BA3LL) >> 64) >> 5;
  v31 = (v8 >> 63) + v8;
  v9 = a1[1];
  if ( (a1[2] - v9) / 176 )
  {
    if ( (v9 - a3) / 176 )
    {
      LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v32, a5);
      v25 = a1[1] - 176;
      a1[1] = (__int64)std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
                         v25,
                         a1[1],
                         (LockTdlHelper::LockScreenAppData *)a1[1]);
      for ( i = a3; a3 != v25; i = a3 )
      {
        v25 -= 176LL;
        LockTdlHelper::LockScreenAppData::operator=(v25 + 176, v25);
      }
      do
      {
        LockTdlHelper::LockScreenAppData::operator=(i, (__int64)v32);
        i += 176LL;
      }
      while ( i != a3 + 176 );
    }
    else
    {
      LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v32, a5);
      std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        a3,
        a1[1],
        (LockTdlHelper::LockScreenAppData *)(a3 + 176));
      try
      {
        std::vector<LockTdlHelper::LockScreenAppData>::_Ufill(a1[1] - a3, a1[1], 1 - (a1[1] - a3) / 176, v32);
      }
      catch ( ... )
      {
        std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
          v22,
          (LockTdlHelper::LockScreenAppData *)(a3 + 176),
          (LockTdlHelper::LockScreenAppData *)(a1[1] + 176));
        throw;
      }
      a1[1] += 176LL;
      v23 = a1[1] - 176;
      for ( j = a3; j != v23; j += 176LL )
        LockTdlHelper::LockScreenAppData::operator=(j, (__int64)v32);
    }
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v32);
  }
  else
  {
    v10 = (v9 - *a1) / 176;
    if ( 0x1745D1745D1745DLL == v10 )
      std::_Xlength_error("vector<T> too long");
    v11 = std::vector<LockTdlHelper::LockScreenAppData>::_Grow_to(a1, v10 + 1);
    v15 = v11;
    v16 = 0LL;
    v30 = 0LL;
    if ( v11 )
    {
      if ( v11 > v14 || (v16 = (LockTdlHelper::LockScreenAppData *)operator new(176 * v11), (v30 = v16) == 0LL) )
        std::_Xbad_alloc();
      v13 = a3;
    }
    v17 = (v13 - *a1) / 176;
    try
    {
      std::vector<LockTdlHelper::LockScreenAppData>::_Ufill(v12, (char *)v16 + 176 * v17, 1LL, a5);
      std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        *a1,
        a3,
        v16);
      std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        a3,
        a1[1],
        (LockTdlHelper::LockScreenAppData *)((char *)v16 + 176 * v17 + 176));
    }
    catch ( ... )
    {
      std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
        v18,
        v30,
        (LockTdlHelper::LockScreenAppData *)((char *)v30 + 176 * v17));
      std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
        v28,
        (LockTdlHelper::LockScreenAppData *)((char *)v30 + 176 * v17),
        (LockTdlHelper::LockScreenAppData *)((char *)v30 + 176 * v17 + 176));
      operator delete(v30);
      throw;
    }
    v19 = a1[1] - *a1;
    v20 = (__int64)((unsigned __int128)(v19 * (__int128)0x2E8BA2E8BA2E8BA3LL) >> 64) >> 5;
    v21 = v20 + (v20 >> 63) + 1;
    if ( *a1 )
    {
      std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
        v19,
        (LockTdlHelper::LockScreenAppData *)*a1,
        (LockTdlHelper::LockScreenAppData *)a1[1]);
      operator delete((void *)*a1);
    }
    a1[2] = (__int64)v16 + 176 * v15;
    a1[1] = (__int64)v16 + 176 * v21;
    *a1 = (__int64)v16;
  }
  *a2 = *a1 + 176 * v31;
  return a2;
}
