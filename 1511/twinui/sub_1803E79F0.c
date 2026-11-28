/*
 * XREFs of sub_1803E79F0 @ 0x1803E79F0
 * Callers:
 *     sub_1803E7C60 @ 0x1803E7C60 (sub_1803E7C60.c)
 *     sub_1803E7C80 @ 0x1803E7C80 (sub_1803E7C80.c)
 *     sub_1803E83B0 @ 0x1803E83B0 (sub_1803E83B0.c)
 *     sub_1803E83D0 @ 0x1803E83D0 (sub_1803E83D0.c)
 *     sub_1803E8480 @ 0x1803E8480 (sub_1803E8480.c)
 *     sub_1803E84A0 @ 0x1803E84A0 (sub_1803E84A0.c)
 *     sub_1803E8540 @ 0x1803E8540 (sub_1803E8540.c)
 *     sub_1803E8560 @ 0x1803E8560 (sub_1803E8560.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E79F0(
        RTL_SRWLOCK *a1,
        void (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3,
        __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  unsigned int i; // esi
  volatile signed __int32 *v12; // rdi
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v18; // [rsp+60h] [rbp+30h] BYREF

  v16 = 0LL;
  sub_18008C238(&v16);
  v8 = sub_18009E0CC(a1 + 2, &v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 75;
LABEL_5:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v8);
    goto LABEL_12;
  }
  v8 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v18);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 78;
    goto LABEL_5;
  }
  for ( i = 0; i < v18; ++i )
  {
    v15 = 0LL;
    v12 = v16;
    sub_180008184(&v15);
    v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v12 + 32LL))(
            v12,
            i,
            &dword_1805F6F68,
            &v15);
    if ( v13 >= 0 )
      a2(v15, a3, a4);
    else
      sub_180145174((int)retaddr, 83, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v13);
    sub_180008184(&v15);
  }
  v9 = 0;
LABEL_12:
  sub_18008C238(&v16);
  return v9;
}
