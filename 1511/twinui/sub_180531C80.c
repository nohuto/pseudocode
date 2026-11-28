/*
 * XREFs of sub_180531C80 @ 0x180531C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18005F658 @ 0x18005F658 (sub_18005F658.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027AFC4 @ 0x18027AFC4 (sub_18027AFC4.c)
 *     sub_18052EE94 @ 0x18052EE94 (sub_18052EE94.c)
 *     sub_18052F204 @ 0x18052F204 (sub_18052F204.c)
 *     sub_180533864 @ 0x180533864 (sub_180533864.c)
 */

void __fastcall sub_180531C80(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // r15
  _QWORD *v4; // r13
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rdx
  char v8; // r8
  __int64 v9; // rsi
  char v10; // dl
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 *v13[2]; // [rsp+30h] [rbp-20h] BYREF
  void *v14; // [rsp+80h] [rbp+30h] BYREF

  v14 = *(void **)(a1 + 48);
  sub_180007414(&v14);
  sub_180088B08((__int64 *)v13, (__int64 *)&v14, (__int64 *)&unk_1806D56B0, 0LL);
  sub_180127748((volatile signed __int32 **)&v14);
  v2 = *(_QWORD *)(a1 + 56);
  LODWORD(v14) = *(_DWORD *)(a1 + 208) - *(_DWORD *)(a1 + 200);
  HIDWORD(v14) = *(_DWORD *)(a1 + 212) - *(_DWORD *)(a1 + 204);
  if ( (int)sub_18027AFC4(v2, &v14, (HWND *)(a1 + 144)) >= 0 )
  {
    sub_18005F658((__int64 *)(a1 + 96), (__int64 *)(a1 + 80));
    v3 = (__int64 *)(a1 + 88);
    v4 = (_QWORD *)(a1 + 104);
    sub_18005F658((__int64 *)(a1 + 104), (__int64 *)(a1 + 88));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 64LL))(a1, *(_QWORD *)(a1 + 56));
    sub_180533864(a1 - 16, 1, 3, 0, 0LL);
    v14 = (void *)(a1 - 16);
    sub_180007414(&v14);
    v6 = *(_QWORD *)(a1 + 96);
    if ( v6 )
    {
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v6 + 168LL))(*(_QWORD *)(a1 + 96), v5);
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 128LL))(*v4, 15LL);
      v14 = (void *)(a1 - 16);
      sub_180007414(&v14);
      sub_18052EE94(*v4, v7, v8, (__int64 *)&v14);
    }
    v9 = *(_QWORD *)(a1 + 80);
    if ( v9 )
    {
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v9 + 168LL))(*(_QWORD *)(a1 + 80), v5);
      v14 = (void *)(a1 - 16);
      sub_180007414(&v14);
      sub_18052F204(*v3, v10, (__int64 *)&v14);
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)*v3 + 32LL))(*v3, v11, 0LL, 0LL);
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v3 + 32LL))(*v3, v12, 16LL);
    }
    if ( a1 != 16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 16) + 16LL))(a1 - 16);
  }
  sub_180088A04(v13);
}
