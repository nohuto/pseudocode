/*
 * XREFs of sub_1803E77D0 @ 0x1803E77D0
 * Callers:
 *     sub_1803E8370 @ 0x1803E8370 (sub_1803E8370.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18016B8A0 @ 0x18016B8A0 (sub_18016B8A0.c)
 */

__int64 __fastcall sub_1803E77D0(RTL_SRWLOCK *a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  unsigned int i; // esi
  volatile signed __int32 *v7; // rdi
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v11; // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF
  volatile signed __int32 *v13; // [rsp+68h] [rbp+48h] BYREF

  v12 = a2;
  v13 = 0LL;
  sub_18008C238(&v13);
  v3 = sub_18009E0CC(a1 + 2, &v13);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 75;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v3);
    goto LABEL_12;
  }
  v3 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 78;
    goto LABEL_5;
  }
  for ( i = 0; i < (unsigned int)v12; ++i )
  {
    v11 = 0LL;
    v7 = v13;
    sub_180008184(&v11);
    v8 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           i,
           &dword_1805F6F68,
           &v11);
    if ( v8 >= 0 )
      sub_18016B8A0();
    else
      sub_180145174((int)retaddr, 83, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v8);
    sub_180008184(&v11);
  }
  v4 = 0;
LABEL_12:
  sub_18008C238(&v13);
  return v4;
}
