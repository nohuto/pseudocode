/*
 * XREFs of sub_180536998 @ 0x180536998
 * Callers:
 *     sub_180536B28 @ 0x180536B28 (sub_180536B28.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005F658 @ 0x18005F658 (sub_18005F658.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805363A4 @ 0x1805363A4 (sub_1805363A4.c)
 *     sub_1805363F8 @ 0x1805363F8 (sub_1805363F8.c)
 */

__int64 __fastcall sub_180536998(__int64 a1, int a2, _DWORD *a3, unsigned int a4)
{
  __int64 *v7; // rbx
  char v8; // bp
  int v9; // edx
  __int64 *v10; // rbx
  __int64 v11; // rdx
  char v12; // bp
  char v13; // r15
  __int64 v15[7]; // [rsp+20h] [rbp-38h] BYREF

  v15[0] = 0LL;
  if ( a2 == 0x2000 )
  {
    v7 = (__int64 *)(a1 + 240);
    v8 = 1;
    if ( *(_QWORD *)(a1 + 240) )
      goto LABEL_7;
    v9 = 0;
  }
  else
  {
    v7 = (__int64 *)(a1 + 248);
    v8 = 0;
    if ( *(_QWORD *)(a1 + 248) )
      goto LABEL_7;
    v9 = 1;
  }
  sub_1805363F8(a1, v9, a3);
LABEL_7:
  sub_18005F658(v15, v7);
  v10 = (__int64 *)v15[0];
  if ( v15[0] )
  {
    v11 = v8 != 0 ? 64 : 128;
    v12 = (*(_DWORD *)(a1 + 160) & (unsigned int)v11) != 0;
    v13 = (*(_DWORD *)(a1 + 72) & (unsigned int)v11) != 0;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v15[0] + 32LL))(v15[0], v11, a4, 0LL);
    if ( v12 != v13 )
      sub_1805363A4(a1, v10, 0);
    if ( *(_BYTE *)(a1 + 157) )
    {
      if ( (*(_DWORD *)(a1 + 72) & 0x80000) != 0 )
        a4 = 0;
      (*(void (__fastcall **)(__int64 *, _DWORD *, _QWORD, _QWORD))(*v10 + 24))(v10, a3, a4, 0LL);
    }
  }
  return sub_180008184(v15);
}
