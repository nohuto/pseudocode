/*
 * XREFs of sub_180009AF0 @ 0x180009AF0
 * Callers:
 *     sub_180009970 @ 0x180009970 (sub_180009970.c)
 *     sub_1800AB990 @ 0x1800AB990 (sub_1800AB990.c)
 *     sub_1800ABBC0 @ 0x1800ABBC0 (sub_1800ABBC0.c)
 * Callees:
 *     sub_18000B6BC @ 0x18000B6BC (sub_18000B6BC.c)
 *     sub_18000D4C0 @ 0x18000D4C0 (sub_18000D4C0.c)
 *     sub_18000EDA0 @ 0x18000EDA0 (sub_18000EDA0.c)
 *     sub_180049694 @ 0x180049694 (sub_180049694.c)
 *     sub_18004AFEC @ 0x18004AFEC (sub_18004AFEC.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_18005B20C @ 0x18005B20C (sub_18005B20C.c)
 *     sub_18005B308 @ 0x18005B308 (sub_18005B308.c)
 *     sub_18005B388 @ 0x18005B388 (sub_18005B388.c)
 *     sub_18005B47C @ 0x18005B47C (sub_18005B47C.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_18012DF14 @ 0x18012DF14 (sub_18012DF14.c)
 *     sub_180143DD4 @ 0x180143DD4 (sub_180143DD4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803C4F7C @ 0x1803C4F7C (sub_1803C4F7C.c)
 *     sub_1803C5984 @ 0x1803C5984 (sub_1803C5984.c)
 *     sub_1803C730C @ 0x1803C730C (sub_1803C730C.c)
 */

__int64 __fastcall sub_180009AF0(__int64 a1, unsigned int a2, int a3)
{
  char v3; // r12
  __int64 v7; // r13
  int v8; // ecx
  bool v9; // cf
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // r14d
  __int64 (__fastcall *v13)(__int64, __int64, __int64, _QWORD); // rdi
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(_QWORD, __int64); // rdi
  int v19; // eax
  _QWORD *v21; // rbx
  void *v22; // rax
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rdi
  int v26; // eax
  int v27; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v28[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v29; // [rsp+40h] [rbp-C0h]
  _QWORD v30[40]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v31[48]; // [rsp+190h] [rbp+90h] BYREF
  _DWORD *v32; // [rsp+1C0h] [rbp+C0h]
  void *retaddr; // [rsp+318h] [rbp+218h]

  v3 = 0;
  LODWORD(v28[0]) = a2;
  v27 = a3;
  if ( *(_BYTE *)(a1 + 919) && !*(_BYTE *)(a1 + 918) )
    return 0LL;
  if ( *(_BYTE *)(a1 + 917) )
  {
    *(_WORD *)(a1 + 914) = 0;
    v7 = a1 - 16;
    v8 = *(_DWORD *)(a1 + 40);
    LODWORD(v28[0]) = v8;
    v28[1] = a1 - 16;
    if ( v8 )
    {
      v24 = v8 - 6;
      if ( v24 )
      {
        if ( v24 == 1 )
        {
          v25 = *(_QWORD *)(a1 + 64);
          *(_DWORD *)(a1 + 40) = 4;
          v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 104LL))(v25);
          if ( v26 < 0 )
            sub_180145174(
              retaddr,
              475LL,
              "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
              (unsigned int)v26);
        }
        goto LABEL_5;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64));
    }
    v9 = *(_BYTE *)(a1 + 913) != 0;
    *(_BYTE *)(a1 + 916) = 0;
    *(_DWORD *)(a1 + 40) = v9 ? 15 : 1;
LABEL_5:
    sub_18012DF14(v31);
    if ( **(_DWORD **)(a1 + 288) != 1 )
    {
      v10 = sub_1800AF43C();
      sub_18010D3A4(v30, *(_QWORD *)(v10 + 8), "LauncherInvokeActivity");
      v30[0] = off_180613078;
      sub_18005B20C(v30);
      sub_18005B308(v31, v30);
      sub_18005B08C(v30);
      if ( *v32 != 1 )
        __fastfail(7u);
      sub_18005B388(v31);
      sub_18005B47C(v30, v31);
      v30[0] = off_180613078;
      sub_18005B308(a1 + 240, v30);
      sub_18005B08C(v30);
      v3 = 1;
    }
    sub_18000B6BC((PVOID)(a1 - 16));
    v11 = *(_QWORD *)(a1 + 56);
    LOBYTE(v15) = *(_BYTE *)(a1 + 913);
    *(_DWORD *)(a1 + 236) = a3;
    v12 = a3 & 4;
    *(_DWORD *)(a1 + 232) = a2;
    v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v11 + 56LL);
    LOBYTE(v14) = v15;
    LOBYTE(v15) = v12 != 0;
    if ( v13 == sub_18000EDA0 )
      v16 = sub_18000EDA0(v11, v15, v14, a2);
    else
      v16 = v13(v11, v15, v14, a2);
    if ( v16 < 0 )
      sub_180145174(retaddr, 497LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v16);
    if ( !*(_BYTE *)(a1 + 913) )
    {
      v18 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 72LL);
      LOBYTE(v17) = v12 != 0;
      v19 = v18 == sub_18000D4C0 ? sub_18000D4C0(*(_QWORD *)(a1 + 64), v17) : v18(*(_QWORD *)(a1 + 64), v17);
      if ( v19 < 0 )
      {
        sub_180145174(retaddr, 498LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v19);
        *(_BYTE *)(a1 + 912) = 1;
      }
    }
    if ( v3 )
      sub_18010D850(v31, 0LL);
    sub_18005B08C(v31);
    v29 = 0;
    sub_180049694(v28, v7 + 56);
    return 0LL;
  }
  sub_1803C5984(v28, &v27);
  v21 = (_QWORD *)(a1 + 944);
  *(_DWORD *)(a1 + 952) = a2;
  *(_DWORD *)(a1 + 956) = a3;
  *(_BYTE *)(a1 + 960) = 1;
  if ( !*(_QWORD *)(a1 + 944) )
  {
    v22 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v22 )
      v23 = sub_1803C730C((LONG_PTR)v22);
    else
      v23 = 0LL;
    v28[0] = v23;
    if ( v21 != v28 )
    {
      v28[0] = 0LL;
      sub_18004AFEC(a1 + 944, v23);
    }
    sub_1803C4F7C(v28);
    if ( *v21 && *(_QWORD *)(a1 + 64) )
      sub_180143DD4(*v21 + 16LL);
  }
  return 0LL;
}
