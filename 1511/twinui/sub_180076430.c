/*
 * XREFs of sub_180076430 @ 0x180076430
 * Callers:
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_180079BC0 @ 0x180079BC0 (sub_180079BC0.c)
 *     sub_180279230 @ 0x180279230 (sub_180279230.c)
 *     sub_180279330 @ 0x180279330 (sub_180279330.c)
 *     sub_18027A3BC @ 0x18027A3BC (sub_18027A3BC.c)
 * Callees:
 *     sub_18007D2D0 @ 0x18007D2D0 (sub_18007D2D0.c)
 *     sub_1800FE810 @ 0x1800FE810 (sub_1800FE810.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180076430(__int64 a1, _QWORD *a2, int a3, __int64 a4)
{
  __int64 v5; // rdi
  int v9; // esi
  __int64 (__fastcall *v10)(_QWORD, _BYTE *); // rdi
  __int64 v11; // rax
  __int128 *v12; // r14
  _DWORD *v13; // rax
  _DWORD *v14; // rdi
  __int64 v15; // rsi
  __int128 v16; // xmm0
  void (__fastcall *v17)(_DWORD *); // rbx
  __int64 v18; // rdi
  _QWORD v20[2]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v21[16]; // [rsp+30h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = *(_QWORD *)(a1 + 464);
  v20[0] = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 48LL))(v5, v20);
  if ( v9 < 0 )
    goto LABEL_22;
  v10 = *(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 440) + 112LL);
  if ( (char *)v10 == (char *)sub_18007D2D0 )
    v11 = sub_18007D2D0(*(_QWORD *)(a1 + 440), v21);
  else
    v11 = v10(*(_QWORD *)(a1 + 440), v21);
  v20[1] = 0LL;
  v12 = (__int128 *)v11;
  v13 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v13;
  if ( !v13 )
  {
    v9 = -2147024882;
LABEL_22:
    v18 = v20[0];
    goto LABEL_16;
  }
  v15 = qword_18075FC18;
  *(_QWORD *)v13 = &off_1806581A0;
  *(_QWORD *)v13 = off_1805F9B60;
  v13[3] = 1;
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  *(_QWORD *)v14 = off_1805F9B20;
  v16 = *v12;
  v14[8] = a3;
  *((_BYTE *)v14 + 36) = 0;
  *((_OWORD *)v14 + 1) = v16;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD))(*(_QWORD *)v20[0] + 128LL))(v20[0], v14, 0LL);
  v17 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v14 + 16LL);
  if ( (char *)v17 == (char *)sub_1800FE810 )
    sub_1800FE810(v14);
  else
    v17(v14);
  if ( v9 < 0 )
    goto LABEL_22;
  if ( a4 )
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v20[0] + 160LL))(v20[0], a4, 0LL, 0LL);
  if ( v9 < 0 )
    goto LABEL_22;
  v18 = v20[0];
  if ( v20[0] )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20[0] + 8LL))(v20[0]);
    v18 = v20[0];
  }
  *a2 = v18;
  v9 = 0;
LABEL_16:
  if ( v18 )
  {
    v20[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v9;
}
