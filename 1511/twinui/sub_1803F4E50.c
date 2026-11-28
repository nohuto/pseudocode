/*
 * XREFs of sub_1803F4E50 @ 0x1803F4E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E03D0 @ 0x1801E03D0 (sub_1801E03D0.c)
 *     sub_1803F4214 @ 0x1803F4214 (sub_1803F4214.c)
 *     sub_1803F42E0 @ 0x1803F42E0 (sub_1803F42E0.c)
 *     sub_1803F44B0 @ 0x1803F44B0 (sub_1803F44B0.c)
 *     sub_1803F457C @ 0x1803F457C (sub_1803F457C.c)
 */

void __fastcall sub_1803F4E50(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // eax
  LONG v7; // r8d
  LONG v8; // edx
  bool v9; // zf
  __int64 *v10; // r14
  __int64 v11; // rdi
  tagRECT *v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rdi
  LONG v15; // eax
  LONG v16; // ecx
  __int64 v17; // rdi
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  LANGID ThreadUILanguage; // ax
  int v22; // ecx
  __int64 *v23[2]; // [rsp+20h] [rbp-60h] BYREF
  tagRECT v24; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v25[2]; // [rsp+40h] [rbp-40h] BYREF
  int v26; // [rsp+48h] [rbp-38h]
  int v27; // [rsp+4Ch] [rbp-34h]
  LONG v28[4]; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v29[4]; // [rsp+60h] [rbp-20h] BYREF

  *(_QWORD *)&v24.left = *(_QWORD *)(a1 + 216);
  sub_180007414(&v24);
  sub_180088B08((__int64 *)v23, (__int64 *)&v24.left, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748((volatile signed __int32 **)&v24);
  sub_1801E03D0(a1, a2, a3);
  v6 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v7 = v6 - *(_DWORD *)(a1 + 312);
  v8 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v28[0] = 0;
  v9 = *(_QWORD *)(a1 + 864) == 0LL;
  v28[2] = v8;
  v28[3] = v6;
  v28[1] = v7;
  if ( v9 || !*(_QWORD *)(a1 + 856) || v8 != *(_DWORD *)(a1 + 848) || v6 - v7 != *(_DWORD *)(a1 + 852) )
  {
    v24.left = v8;
    v24.top = v6 - v7;
    sub_1803F42E0(a1, (unsigned __int64 *)&v24);
  }
  if ( !*(_QWORD *)(a1 + 872) )
    sub_1803F44B0((_QWORD *)a1);
  v10 = *(__int64 **)(a1 + 864);
  if ( v10 )
  {
    v11 = *v10;
    v12 = sub_1803F4214(a1, &v24, v28);
    (*(void (__fastcall **)(__int64 *, tagRECT *, _QWORD, _QWORD))(v11 + 24))(v10, v12, 0LL, 0LL);
  }
  v13 = *(_QWORD *)(a1 + 856);
  if ( v13 )
    (*(void (__fastcall **)(_QWORD, LONG *, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
      *(_QWORD *)(a1 + 856),
      v28,
      0LL,
      0LL);
  v14 = *(_QWORD *)(a1 + 872);
  if ( v14 )
    (*(void (__fastcall **)(_QWORD, LONG *, _QWORD, _QWORD))(*(_QWORD *)v14 + 24LL))(
      *(_QWORD *)(a1 + 872),
      v28,
      0LL,
      0LL);
  v15 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v16 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v29[0] = 0;
  v29[1] = 0;
  v24.left = v15;
  v24.top = v16;
  v29[2] = v15;
  v29[3] = v16;
  if ( v15 != *(_DWORD *)(a1 + 880) || v16 != *(_DWORD *)(a1 + 884) )
    sub_1803F457C(a1, (__int64 *)&v24.left);
  v17 = *(_QWORD *)(a1 + 888);
  if ( v17 )
    (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v17 + 24LL))(
      *(_QWORD *)(a1 + 888),
      v29,
      0LL,
      0LL);
  v18 = *(_DWORD *)(a1 + 416);
  v26 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 412) - *(_DWORD *)(a1 + 48);
  v19 = v26 - *(_DWORD *)(a1 + 648);
  v25[1] = v18;
  v20 = *(_DWORD *)(a1 + 652) + v18;
  v25[0] = v19;
  v27 = v20;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)sub_18005CB94(ThreadUILanguage) )
  {
    v22 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48) - v25[0];
    v25[0] = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48) - v26;
    v26 = v22;
  }
  (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 816) + 104LL))(*(_QWORD *)(a1 + 816), v25);
  sub_180088A04(v23);
}
