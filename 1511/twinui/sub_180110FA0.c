/*
 * XREFs of sub_180110FA0 @ 0x180110FA0
 * Callers:
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 *     sub_18011639C @ 0x18011639C (sub_18011639C.c)
 *     sub_1803E7200 @ 0x1803E7200 (sub_1803E7200.c)
 *     sub_1803E7210 @ 0x1803E7210 (sub_1803E7210.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800079A0 @ 0x1800079A0 (sub_1800079A0.c)
 *     sub_1800079C8 @ 0x1800079C8 (sub_1800079C8.c)
 *     sub_180007A34 @ 0x180007A34 (sub_180007A34.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180106004 @ 0x180106004 (sub_180106004.c)
 *     sub_18010FB54 @ 0x18010FB54 (sub_18010FB54.c)
 *     sub_18010FBE8 @ 0x18010FBE8 (sub_18010FBE8.c)
 *     sub_18010FC40 @ 0x18010FC40 (sub_18010FC40.c)
 *     sub_18010FDD8 @ 0x18010FDD8 (sub_18010FDD8.c)
 *     sub_18010FF5C @ 0x18010FF5C (sub_18010FF5C.c)
 *     sub_18010FFAC @ 0x18010FFAC (sub_18010FFAC.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801141B0 @ 0x1801141B0 (sub_1801141B0.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_18011472C @ 0x18011472C (sub_18011472C.c)
 *     sub_180114990 @ 0x180114990 (sub_180114990.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180110FA0(_RTL_CRITICAL_SECTION *a1)
{
  __int64 v1; // rbx
  int *v2; // rsi
  void (__fastcall *v3)(__int64); // rdi
  int v4; // eax
  unsigned int v5; // edi
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int v9; // edi
  void (__fastcall *v10)(__int64, _QWORD); // r14
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h]
  __int64 v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[40]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B8h] [rbp+B8h]

  v1 = (__int64)a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 16);
  v14 = a1;
  v2 = (int *)(v1 + 64);
  v15 = sub_1801142CC(a1);
  *(_BYTE *)(v1 + 112) = 0;
  sub_18010FF5C(v17, (int *)(v1 + 64));
  sub_18010FBE8((int *)(v1 + 64));
  sub_180106004(v1 + 96);
  v3 = *(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 80LL);
  if ( (char *)v3 == (char *)sub_180114990 )
    sub_180114990(v1);
  else
    v3(v1);
  v13 = 0LL;
  v4 = sub_18010FFAC((_QWORD *)(v1 + 80), &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0((int)retaddr, 59, (int)"shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h", v4);
  }
  else
  {
    v12 = v1;
    sub_180007414(&v12);
    v6 = sub_1800079C8(v16, &v13, &v12);
    sub_180007A34(v7, v6);
    sub_1800079A0((__int64)v16);
    v8 = *(_QWORD *)(v1 + 88);
    v9 = *v2;
    v10 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL);
    if ( (char *)v10 == (char *)sub_1801141B0 )
      sub_1801141B0(v8, v9);
    else
      v10(v8, v9);
    sub_18010FB54(v2);
    sub_18010FC40((__int64)v17, *v2);
    v5 = 0;
    sub_18011472C(&v12);
  }
  sub_180008184(&v13);
  sub_18010FDD8(v17);
  sub_1801132E8(&v14);
  return v5;
}
