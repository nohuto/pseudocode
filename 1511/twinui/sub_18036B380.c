/*
 * XREFs of sub_18036B380 @ 0x18036B380
 * Callers:
 *     sub_180374430 @ 0x180374430 (sub_180374430.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180366CE8 @ 0x180366CE8 (sub_180366CE8.c)
 *     sub_18036703C @ 0x18036703C (sub_18036703C.c)
 *     sub_18036AA60 @ 0x18036AA60 (sub_18036AA60.c)
 *     sub_18036CE20 @ 0x18036CE20 (sub_18036CE20.c)
 *     sub_18036CED0 @ 0x18036CED0 (sub_18036CED0.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 */

__int64 __fastcall sub_18036B380(__int64 a1, int a2, int a3, int a4, LPCWSTR psz, int a6, __int64 a7)
{
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  char *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  _BYTE v21[72]; // [rsp+40h] [rbp-71h] BYREF
  int v22; // [rsp+88h] [rbp-29h]
  int v23; // [rsp+8Ch] [rbp-25h]
  int v24; // [rsp+90h] [rbp-21h]
  int v25; // [rsp+94h] [rbp-1Dh]
  int v26; // [rsp+98h] [rbp-19h]
  int v27; // [rsp+9Ch] [rbp-15h]
  char v28; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+100h] [rbp+4Fh] BYREF

  sub_180398778(2, 0, a3, 0, 0, 0, (__int64)v21);
  *(_DWORD *)(a1 + 216) = v24 - v22;
  *(_DWORD *)(a1 + 220) = v25 - v23;
  sub_180398778(2, 1, a3, 0, 0, 0, (__int64)v21);
  *(_DWORD *)(a1 + 224) = v24 - v22;
  *(_DWORD *)(a1 + 228) = v25 - v23;
  *(_DWORD *)(a1 + 240) = v26;
  *(_DWORD *)(a1 + 244) = v27;
  sub_180398778(2, 2, a3, 0, 0, 0, (__int64)v21);
  v11 = 0LL;
  *(_DWORD *)(a1 + 232) = v24 - v22;
  *(_DWORD *)(a1 + 236) = v25 - v23;
  v12 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v12;
  if ( v12 )
  {
    memset(v12, 0, 0x30uLL);
    sub_18036703C((__int64)v12);
    v11 = v13;
    *v13 = off_180679678;
  }
  v14 = *(_QWORD *)(a1 + 200);
  *(_QWORD *)(a1 + 200) = v11;
  if ( v14 )
    sub_18036CED0();
  v15 = *(_QWORD *)(a1 + 200);
  if ( !v15 )
    return 2147942414LL;
  *(_QWORD *)(v15 + 24) = a1;
  v16 = (char *)sub_180366CE8(&v29);
  v17 = 0LL;
  if ( &v28 != v16 )
  {
    v17 = *(_QWORD *)v16;
    *(_QWORD *)v16 = 0LL;
  }
  v18 = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 208) = v17;
  if ( v18 )
    sub_18036CE20();
  if ( v29 )
  {
    v29 = 0LL;
    sub_18036CE20();
  }
  v19 = *(_QWORD *)(a1 + 208);
  if ( !v19 )
    return 2147942414LL;
  *(_QWORD *)(v19 + 24) = a1;
  return sub_18036AA60(a1, a2, a3, a4, psz, a6, a7);
}
