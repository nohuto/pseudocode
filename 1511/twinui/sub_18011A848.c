/*
 * XREFs of sub_18011A848 @ 0x18011A848
 * Callers:
 *     sub_18011A43C @ 0x18011A43C (sub_18011A43C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800A30F0 @ 0x1800A30F0 (sub_1800A30F0.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     sub_18011AB2C @ 0x18011AB2C (sub_18011AB2C.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

volatile signed __int32 **__fastcall sub_18011A848(volatile signed __int32 **a1, __int64 *a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 v5; // r14
  __int64 v6; // r14
  __int64 v7; // rdi
  void (__fastcall *v8)(__int64); // r14
  __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h]
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall **v13)(); // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+58h] [rbp-A8h]
  int v16; // [rsp+70h] [rbp-90h]
  _BYTE v17[32]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v18; // [rsp+98h] [rbp-68h]
  void *Block; // [rsp+B0h] [rbp-50h]
  char v20; // [rsp+B8h] [rbp-48h]
  _BYTE v21[168]; // [rsp+C8h] [rbp-38h] BYREF
  volatile signed __int32 *v22; // [rsp+170h] [rbp+70h] BYREF

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x168uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v10 = *a2;
    sub_180007414(&v10);
    v11 = a2[1];
    v12 = a2[2];
    sub_180007414(&v12);
    sub_1800A30F0((__int64)&v13, a2 + 3);
    v13 = off_18060EFD0;
    sub_18011AB2C(v4);
    v5 = v10;
    *(_QWORD *)v4 = off_18060EFE8;
    *((_QWORD *)v4 + 2) = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = v12;
    *((_QWORD *)v4 + 3) = v11;
    *((_QWORD *)v4 + 4) = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    sub_1800A30F0((__int64)(v4 + 10), &v13);
    *((_QWORD *)v4 + 5) = off_18060EFD0;
    v13 = off_18060EFD0;
    sub_1800A35D0((__int64)&v13);
    sub_1800A4C7C(&v22);
    sub_1800A3DF8((__int64)v21);
    if ( v20 )
    {
      free(Block);
      v20 = 0;
    }
    Block = 0LL;
    if ( v16 == 1 )
    {
      v16 = 2;
      sub_1801E5830(v18, v17);
    }
    v16 = 3;
    if ( v15 )
      sub_1800A4E84(&v14);
    sub_1800D9E60(&v12);
    v7 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      v8 = *(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL);
      if ( (char *)v8 == (char *)sub_18011ABA0 )
        sub_18011ABA0(v7);
      else
        v8(v7);
    }
    if ( *a1 )
      sub_18011A550(*a1);
    *a1 = v4;
  }
  return a1;
}
