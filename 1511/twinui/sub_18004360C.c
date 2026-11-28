/*
 * XREFs of sub_18004360C @ 0x18004360C
 * Callers:
 *     sub_180043580 @ 0x180043580 (sub_180043580.c)
 * Callees:
 *     sub_180010700 @ 0x180010700 (sub_180010700.c)
 *     sub_180010710 @ 0x180010710 (sub_180010710.c)
 *     sub_1800437E4 @ 0x1800437E4 (sub_1800437E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18004360C(_QWORD *a1)
{
  volatile signed __int32 *v2; // rax
  volatile signed __int32 *v3; // rbx
  __int64 (*v4)(); // rsi
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rsi

  *a1 = 0LL;
  v2 = (volatile signed __int32 *)operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_1800437E4(v2);
    *(_QWORD *)v3 = &off_1805FE008;
    *((_QWORD *)v3 + 1) = off_1805FDFE8;
    *((_QWORD *)v3 + 2) = off_1805FDFC8;
    *((_QWORD *)v3 + 3) = off_1805FDFA0;
    *((_QWORD *)v3 + 13) = off_1805FDF78;
    v4 = **(__int64 (***)())v3;
    if ( v4 == sub_180010700 )
      v5 = sub_180010700();
    else
      v5 = ((__int64 (__fastcall *)(volatile signed __int32 *, const IID *, _QWORD *))v4)(v3, &iid, a1);
    v6 = v5;
    v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL);
    if ( v7 == sub_180010710 )
      sub_180010710(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
