/*
 * XREFs of sub_18000B7B0 @ 0x18000B7B0
 * Callers:
 *     sub_1800AB990 @ 0x1800AB990 (sub_1800AB990.c)
 * Callees:
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18005B2D0 @ 0x18005B2D0 (sub_18005B2D0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DEB40 @ 0x1801DEB40 (sub_1801DEB40.c)
 *     sub_1801DEB70 @ 0x1801DEB70 (sub_1801DEB70.c)
 *     sub_1801E0CD4 @ 0x1801E0CD4 (sub_1801E0CD4.c)
 *     sub_1801E0D00 @ 0x1801E0D00 (sub_1801E0D00.c)
 *     sub_1803C5D20 @ 0x1803C5D20 (sub_1803C5D20.c)
 */

__int64 __fastcall sub_18000B7B0(__int64 a1)
{
  int v1; // r14d
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v14[320]; // [rsp+40h] [rbp-C0h] BYREF
  char v15[32]; // [rsp+180h] [rbp+80h] BYREF
  int *v16; // [rsp+1A0h] [rbp+A0h]
  int v17; // [rsp+1A8h] [rbp+A8h]
  int v18; // [rsp+1ACh] [rbp+ACh]
  int *v19; // [rsp+1B0h] [rbp+B0h]
  int v20; // [rsp+1B8h] [rbp+B8h]
  int v21; // [rsp+1BCh] [rbp+BCh]
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v1 = *(_DWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 935) = 1;
  if ( v1 <= 0 )
    goto LABEL_2;
  if ( v1 <= 4 )
    goto LABEL_11;
  if ( v1 != 6 )
  {
    if ( v1 != 15 && (v1 <= 17 || v1 > 21) )
      goto LABEL_2;
LABEL_11:
    sub_18005B2D0(a1 + 256, v14);
    sub_1803C5D20(v14);
    *(_DWORD *)(a1 + 56) = 0;
    sub_1801DEB70(a1, v6);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 64LL))(*(_QWORD *)(a1 + 72), 7LL);
    if ( v7 < 0 )
      sub_180145174(retaddr, 341LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v7);
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 88LL))(*(_QWORD *)(a1 + 80));
    if ( v8 < 0 )
      sub_180145174(retaddr, 342LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v8);
    sub_18000AF20(a1, 0, (__int64)v14);
    sub_18005B08C(v14);
    goto LABEL_2;
  }
  sub_1801E0D00(a1 + 576, v14);
  v9 = *(_QWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 56) = 0;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 88LL))(v9);
  v11 = v10;
  if ( v10 < 0 )
    sub_180145174(retaddr, 352LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v10);
  sub_1801DEB40(a1, v14, v11);
  sub_1801E0CD4(v14);
LABEL_2:
  v3 = *(_DWORD **)(sub_1800AF43C() + 8);
  if ( *v3 > 5u && (unsigned __int8)sub_18010E4F4(v3, 0x200000000000LL) )
  {
    v18 = 0;
    v21 = 0;
    v16 = &v13;
    v12 = *(_DWORD *)(a1 + 56);
    v19 = &v12;
    v13 = v1;
    v17 = 4;
    v20 = 4;
    sub_1800AEDB0(v4, &unk_18064AD20, 0LL, 0LL, 4, v15);
  }
  return 0LL;
}
