/*
 * XREFs of sub_1804030F0 @ 0x1804030F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E0A28 @ 0x1803E0A28 (sub_1803E0A28.c)
 *     sub_180402988 @ 0x180402988 (sub_180402988.c)
 *     sub_180402B90 @ 0x180402B90 (sub_180402B90.c)
 *     sub_180402DD8 @ 0x180402DD8 (sub_180402DD8.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1804030F0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // edx
  int v12; // eax
  _QWORD *v13; // rsi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-50h] BYREF
  __int64 v19; // [rsp+28h] [rbp-48h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  int v22; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h]
  _BYTE v24[16]; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]

  v23 = -2LL;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 48LL))(a3, &v22);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 164, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v5);
    return v6;
  }
  if ( v22 )
  {
    if ( v22 == 4 )
    {
      sub_180402B90(*(void **)(a1 + 192));
      v18 = 0LL;
      sub_1800D4648((RTL_SRWLOCK *)(a1 + 184), SRWLock);
      sub_180006C98(&v18, (__int64 *)(a1 + 128));
      if ( SRWLock[0] )
        ReleaseSRWLockShared(SRWLock[0]);
      if ( v18 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18);
        if ( v16 < 0 )
          sub_180145174(
            (int)retaddr,
            212,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v16);
      }
      v19 = 0LL;
      sub_180008184(&v19);
      v17 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_1805EF1A8, &v19);
      v6 = v17;
      if ( v17 < 0 )
      {
        sub_1800E45D0(
          (int)retaddr,
          216,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v17);
        sub_180008184(&v19);
        sub_180008184(&v18);
        return v6;
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 72LL))(v19, *(_QWORD *)(a1 + 160));
      sub_180008184(&v19);
      sub_180008184(&v18);
    }
  }
  else
  {
    v19 = 0LL;
    sub_180008184(&v19);
    v8 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_1805EF1A8, &v19);
    v6 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 168, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v8);
LABEL_30:
      sub_180008184(&v19);
      return v6;
    }
    SRWLock[0] = (PSRWLOCK)sub_180402ED0;
    LODWORD(SRWLock[1]) = 0;
    sub_1803E0A28(&v21, a1);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v19 + 64LL))(v19, v21, a1 + 160);
    v6 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0((int)retaddr, 172, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v9);
LABEL_29:
      sub_180119998(&v21);
      goto LABEL_30;
    }
    v18 = 0LL;
    sub_1800CA7D0(&v18);
    v10 = sub_180402DD8(a1, (__int64)&v18);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 176;
LABEL_27:
      sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v10);
LABEL_28:
      sub_1800CA7D0(&v18);
      goto LABEL_29;
    }
    if ( !*(_DWORD *)(a1 + 168) )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v18 + 40LL))(
              v18,
              13LL,
              a1 + 88,
              a1 + 168);
      if ( v12 < 0 )
        sub_180145174(
          (int)retaddr,
          179,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v12);
    }
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v18 + 56LL))(v18, 13LL, v24);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 184;
      goto LABEL_27;
    }
    sub_1800E1820((RTL_SRWLOCK *)(a1 + 176), SRWLock);
    v13 = (_QWORD *)(a1 + 144);
    sub_1800CA7D0((__int64 *)(a1 + 144));
    v14 = (**(__int64 (__fastcall ***)(__int64, void *, __int64))a2)(a2, &unk_180614E98, a1 + 144);
    v6 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0((int)retaddr, 187, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v14);
      if ( SRWLock[0] )
        ReleaseSRWLockExclusive(SRWLock[0]);
      goto LABEL_28;
    }
    if ( SRWLock[0] )
      ReleaseSRWLockExclusive(SRWLock[0]);
    v10 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v13 + 32LL))(*v13, v24);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 189;
      goto LABEL_27;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v13 + 40LL))(*v13, 13LL);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 190;
      goto LABEL_27;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 120LL))(a2, 4LL);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 193;
      goto LABEL_27;
    }
    v15 = sub_180402988(a1);
    if ( v15 < 0 )
      sub_180145174((int)retaddr, 196, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v15);
    sub_1800CA7D0(&v18);
    sub_180119998(&v21);
    sub_180008184(&v19);
  }
  return 0LL;
}
