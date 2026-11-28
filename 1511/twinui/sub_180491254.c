/*
 * XREFs of sub_180491254 @ 0x180491254
 * Callers:
 *     sub_180022F20 @ 0x180022F20 (sub_180022F20.c)
 *     sub_1800C8E20 @ 0x1800C8E20 (sub_1800C8E20.c)
 *     sub_18048E3A0 @ 0x18048E3A0 (sub_18048E3A0.c)
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048CB90 @ 0x18048CB90 (sub_18048CB90.c)
 *     sub_18048D2B0 @ 0x18048D2B0 (sub_18048D2B0.c)
 *     sub_18048E038 @ 0x18048E038 (sub_18048E038.c)
 *     sub_18048E538 @ 0x18048E538 (sub_18048E538.c)
 *     sub_18048ECDC @ 0x18048ECDC (sub_18048ECDC.c)
 *     sub_1804901C0 @ 0x1804901C0 (sub_1804901C0.c)
 *     sub_180492530 @ 0x180492530 (sub_180492530.c)
 *     sub_1804927F0 @ 0x1804927F0 (sub_1804927F0.c)
 *     sub_18057E964 @ 0x18057E964 (sub_18057E964.c)
 */

__int64 __fastcall sub_180491254(__int64 a1, volatile signed __int32 *a2, __int64 a3, int a4)
{
  _QWORD *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  unsigned __int8 v11; // bl
  LPVOID v12; // rax
  LPVOID v13; // rax
  int v14; // eax
  int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // ebx
  LPVOID v18; // rax
  LPVOID v19; // rax
  __int64 v21; // r15
  __int64 v22; // rdi
  __int64 v23; // r9
  unsigned __int8 v24; // [rsp+20h] [rbp-E0h]
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v26[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v27[40]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B8h] [rbp+B8h]

  v8 = sub_1800C9380();
  sub_1800A399C((__int64)v27, v8[1], (__int64)"_DoStopProjectingActivity");
  v27[0] = off_180695280;
  sub_18048ECDC((__int64)v27, (__int64)a2, a3, a4);
  v26[0] = 0LL;
  sub_1800CE624(v26);
  v9 = sub_18048E038(a1 + 168, a2, v26);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1258, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v9);
    goto LABEL_18;
  }
  sub_18048E538(a1 + 168, a2);
  v11 = 0;
  sub_1800C9CA4(&SRWLock, (RTL_SRWLOCK *)(a1 + 200));
  if ( !*(_QWORD *)(a1 + 176) )
  {
    v11 = *(_BYTE *)(a1 + 208);
    *(_BYTE *)(a1 + 208) = 0;
  }
  ReleaseSRWLockExclusive(SRWLock);
  v24 = v11;
  v12 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v12) )
  {
    v13 = sub_1800C9380();
    sub_1800C940C(v13, L"CProjectionManager::_DoStopProjecting - tracking revert screen mode: %d", v11);
  }
  sub_18048CB90((__int64)v27);
  if ( a3 )
  {
    SRWLock = 0LL;
    sub_180008184((__int64 *)&SRWLock);
    v14 = (*(__int64 (__fastcall **)(volatile signed __int32 *, PSRWLOCK *))(*(_QWORD *)a2 + 232LL))(a2, &SRWLock);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1273;
LABEL_24:
      sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v14);
      sub_180008184((__int64 *)&SRWLock);
      goto LABEL_18;
    }
    v14 = sub_180492530(a1, a3, v26[0]);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1276;
      goto LABEL_24;
    }
    (*(void (__fastcall **)(_QWORD, volatile signed __int32 *, __int64))(**(_QWORD **)(a1 + 248) + 56LL))(
      *(_QWORD *)(a1 + 248),
      a2,
      a3);
    goto LABEL_13;
  }
  v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26[0] + 32LL))(v26[0]);
  if ( v21 )
  {
    SRWLock = 0LL;
    v22 = *(_QWORD *)(a1 + 240);
    sub_180008184((__int64 *)&SRWLock);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, PSRWLOCK *))(*(_QWORD *)v22 + 48LL))(v22, v21, &SRWLock);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1291;
      goto LABEL_24;
    }
    LOBYTE(v23) = 1;
    v14 = sub_1804927F0(a1, a2, SRWLock, v23);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1292;
      goto LABEL_24;
    }
LABEL_13:
    sub_180008184((__int64 *)&SRWLock);
  }
  if ( v24 )
  {
    v17 = sub_18057E964(0x80000000LL);
    v18 = sub_1800C9380();
    if ( sub_1800C8618((__int64)v18) )
    {
      v19 = sub_1800C9380();
      sub_1800C940C(v19, L"CProjectionManager::_DoStopProjecting - CcdSetDisplayProjectionMode(EXIT) returns 0x%x", v17);
    }
  }
  sub_1804901C0(v16, v26[0]);
  sub_1800A3830((__int64)v27, 0);
  v10 = 0;
LABEL_18:
  sub_1800CE624(v26);
  sub_18048D2B0(v27);
  return v10;
}
