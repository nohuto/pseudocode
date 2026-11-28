/*
 * XREFs of sub_1800ABBC0 @ 0x1800ABBC0
 * Callers:
 *     sub_1801403B0 @ 0x1801403B0 (sub_1801403B0.c)
 * Callees:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18005B2D0 @ 0x18005B2D0 (sub_18005B2D0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_1801443FC @ 0x1801443FC (sub_1801443FC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800ABBC0(__int64 a1, __int64 a2, int a3)
{
  int v3; // r15d
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  int v13; // eax
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v16[40]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[32]; // [rsp+180h] [rbp+80h] BYREF
  int *v18; // [rsp+1A0h] [rbp+A0h]
  int v19; // [rsp+1A8h] [rbp+A8h]
  int v20; // [rsp+1ACh] [rbp+ACh]
  int *v21; // [rsp+1B0h] [rbp+B0h]
  int v22; // [rsp+1B8h] [rbp+B8h]
  int v23; // [rsp+1BCh] [rbp+BCh]
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  v3 = *(_DWORD *)(a1 + 56);
  if ( a3 < 0 )
  {
    sub_1801443FC(L"ShellStartReadyEvent");
    v10 = *(_DWORD *)(a1 + 56);
    if ( v10 != 1 )
    {
      if ( v10 <= 2 )
        goto LABEL_3;
      if ( v10 > 4 )
      {
        if ( v10 == 15 )
        {
          *(_DWORD *)(a1 + 56) = 0;
LABEL_16:
          sub_18005B2D0(a1 + 256, v16, v9);
          sub_18000AF20(a1, a3, (__int64)v16);
          sub_18005B08C((__int64)v16);
          goto LABEL_3;
        }
        if ( v10 != 18 && (v10 <= 19 || v10 > 21) )
          goto LABEL_3;
      }
    }
    v11 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 56) = 0;
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 88LL))(v11);
    if ( v12 < 0 )
      sub_180145174(retaddr, 1443LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v12);
    goto LABEL_16;
  }
  if ( *(_BYTE *)(a1 + 934) )
  {
    v13 = sub_180009AF0(a1 + 16, 1u, 4);
    if ( v13 < 0 )
      sub_180145174(retaddr, 1482LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v13);
    *(_BYTE *)(a1 + 934) = 0;
  }
LABEL_3:
  v6 = *(_DWORD **)(sub_1800AF43C() + 8);
  if ( *v6 > 5u && (unsigned __int8)sub_18010E4F4(v6, 0x200000000000LL) )
  {
    v20 = 0;
    v23 = 0;
    v18 = &v15;
    v14 = *(_DWORD *)(a1 + 56);
    v21 = &v14;
    v15 = v3;
    v19 = 4;
    v22 = 4;
    sub_1800AEDB0(v7, &unk_18064AA76, 0LL, 0LL, 4, v17);
  }
  return 0LL;
}
