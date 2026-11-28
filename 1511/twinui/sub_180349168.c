/*
 * XREFs of sub_180349168 @ 0x180349168
 * Callers:
 *     sub_180349870 @ 0x180349870 (sub_180349870.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_18030B478 @ 0x18030B478 (sub_18030B478.c)
 *     sub_180323C8C @ 0x180323C8C (sub_180323C8C.c)
 *     sub_180348644 @ 0x180348644 (sub_180348644.c)
 *     sub_180348860 @ 0x180348860 (sub_180348860.c)
 *     sub_1803488E4 @ 0x1803488E4 (sub_1803488E4.c)
 *     sub_180348E20 @ 0x180348E20 (sub_180348E20.c)
 *     sub_180349738 @ 0x180349738 (sub_180349738.c)
 *     sub_18034979C @ 0x18034979C (sub_18034979C.c)
 *     sub_180349800 @ 0x180349800 (sub_180349800.c)
 *     sub_1803498A8 @ 0x1803498A8 (sub_1803498A8.c)
 *     sub_18034A630 @ 0x18034A630 (sub_18034A630.c)
 *     sub_18034B180 @ 0x18034B180 (sub_18034B180.c)
 */

__int64 __fastcall sub_180349168(__int64 a1)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int i; // ecx
  __int64 v16; // rax
  __int64 v17; // rcx
  void *v18; // rbx
  void *v19; // rcx
  __int64 v20; // rcx
  unsigned int j; // ecx
  __int64 v22; // rax
  unsigned int k; // ecx
  __int64 v24; // rax
  __int64 result; // rax
  __int64 *v26; // [rsp+20h] [rbp-38h] BYREF
  __int64 **v27; // [rsp+28h] [rbp-30h] BYREF
  __int64 v28; // [rsp+60h] [rbp+8h] BYREF
  char v29; // [rsp+68h] [rbp+10h] BYREF
  char v30; // [rsp+70h] [rbp+18h] BYREF
  char v31; // [rsp+78h] [rbp+20h] BYREF

  *(_QWORD *)a1 = off_180676D30;
  v2 = 1LL;
  v26 = &v28;
  v27 = &v26;
  if ( *(_QWORD *)(a1 + 112) )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *(_DWORD *)(a1 + 100) )
        break;
      v4 = *(_QWORD *)(a1 + 112);
      if ( *(_DWORD *)(v4 + 24LL * v3) == 1 )
        v2 = (unsigned int)sub_180348E20((__int64)&v27, v4 + 8 + 24LL * v3, (int **)(v4 + 16 + 24LL * v3));
      ++v3;
    }
    while ( (_DWORD)v2 );
  }
  v5 = *(_QWORD *)(a1 + 216);
  if ( v5 )
    sub_1803498A8(v5, v2);
  sub_18034B180(a1, v2);
  v8 = *(_QWORD *)(a1 + 192);
  if ( v8 )
    sub_180348644(v8, (__int64)&v29);
  v9 = *(_QWORD *)(a1 + 224);
  if ( v9 )
    sub_180348860(v9, (__int64)&v30);
  v10 = *(_QWORD *)(a1 + 208);
  if ( v10 )
    sub_1803488E4(v10, (__int64)&v31);
  v11 = *(_QWORD *)(a1 + 208);
  if ( v11 )
    sub_18034A630(v11, v6);
  v12 = *(_QWORD *)(a1 + 272);
  if ( v12 )
  {
    *(_QWORD *)(a1 + 272) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = *(_QWORD *)(a1 + 264);
  if ( v13 )
    sub_180349800(v13, v6);
  sub_18030B478((_QWORD *)(a1 + 256), v6, v7);
  if ( *(_QWORD *)(a1 + 248) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 236); ++i )
    {
      v16 = *(_QWORD *)(a1 + 248);
      if ( *(_DWORD *)(v16 + 24LL * i) == 1 )
      {
        *(_DWORD *)(v16 + 24LL * i) = 2;
        ++*(_DWORD *)(a1 + 240);
        --*(_DWORD *)(a1 + 232);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 248));
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  *(_DWORD *)(a1 + 232) = 0;
  v17 = *(_QWORD *)(a1 + 224);
  if ( v17 )
    sub_18034979C(v17, v14);
  v18 = *(void **)(a1 + 208);
  if ( v18 )
  {
    sub_18034A630(*(_QWORD *)(a1 + 208), v14);
    operator delete(v18);
  }
  v19 = *(void **)(a1 + 192);
  if ( v19 )
    sub_180323C8C(v19);
  v20 = *(_QWORD *)(a1 + 176);
  if ( v20 )
    sub_180349738(v20, v14);
  sub_1801E312C(a1 + 144);
  sub_1802D5774(a1 + 120);
  if ( *(_QWORD *)(a1 + 112) )
  {
    for ( j = 0; j < *(_DWORD *)(a1 + 100); ++j )
    {
      v22 = *(_QWORD *)(a1 + 112);
      if ( *(_DWORD *)(v22 + 24LL * j) == 1 )
      {
        *(_DWORD *)(v22 + 24LL * j) = 2;
        ++*(_DWORD *)(a1 + 104);
        --*(_DWORD *)(a1 + 96);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 112));
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  *(_DWORD *)(a1 + 96) = 0;
  if ( *(_QWORD *)(a1 + 88) )
  {
    for ( k = 0; k < *(_DWORD *)(a1 + 76); ++k )
    {
      v24 = *(_QWORD *)(a1 + 88);
      if ( *(_DWORD *)(v24 + 72LL * k) == 1 )
      {
        *(_DWORD *)(v24 + 72LL * k) = 2;
        ++*(_DWORD *)(a1 + 80);
        --*(_DWORD *)(a1 + 72);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 88));
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  *(_DWORD *)(a1 + 72) = 0;
  sub_1802D5774(a1 + 48);
  sub_1801F49F0((_QWORD *)(a1 + 40));
  result = sub_1801F49F0((_QWORD *)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
