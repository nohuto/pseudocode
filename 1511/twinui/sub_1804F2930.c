/*
 * XREFs of sub_1804F2930 @ 0x1804F2930
 * Callers:
 *     sub_1804F2DD0 @ 0x1804F2DD0 (sub_1804F2DD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F63D0 @ 0x1801F63D0 (sub_1801F63D0.c)
 *     sub_1804F2338 @ 0x1804F2338 (sub_1804F2338.c)
 *     sub_1804F2674 @ 0x1804F2674 (sub_1804F2674.c)
 *     sub_1804F2820 @ 0x1804F2820 (sub_1804F2820.c)
 */

__int64 __fastcall sub_1804F2930(unsigned int *a1)
{
  HSTRING v2; // rbx
  int v3; // eax
  unsigned int v4; // esi
  __int64 v5; // rbx
  void *v6; // rax
  __int64 v7; // r14
  int v8; // eax
  int v9; // edx
  __int64 v10; // r8
  int v11; // edx
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v14 = 0LL;
  v2 = *sub_1801F63D0(&string, L"ContentManagement.ContentManagementService");
  sub_180008184(&v14);
  v3 = sub_1804F2338((__int64)v2, &v14);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0((int)retaddr, 41, (int)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v3);
    goto LABEL_13;
  }
  v5 = 0LL;
  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
    v5 = sub_1804F2820((__int64)v6);
  v13 = 0LL;
  v7 = v14;
  sub_180008184(&v13);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 56LL))(
         v7,
         *a1,
         *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL),
         v5,
         0LL,
         &v13);
  v4 = v8;
  if ( v8 < 0 )
  {
    v11 = 50;
LABEL_9:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v8);
    goto LABEL_11;
  }
  v8 = sub_1804F2674(v13, v9, v10);
  v4 = v8;
  if ( v8 < 0 )
  {
    v11 = 51;
    goto LABEL_9;
  }
  v4 = 0;
LABEL_11:
  sub_180008184(&v13);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
LABEL_13:
  sub_180008184(&v14);
  return v4;
}
