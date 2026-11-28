/*
 * XREFs of sub_1801269C4 @ 0x1801269C4
 * Callers:
 *     sub_1801267FC @ 0x1801267FC (sub_1801267FC.c)
 * Callees:
 *     sub_1800C0364 @ 0x1800C0364 (sub_1800C0364.c)
 *     sub_1800C0490 @ 0x1800C0490 (sub_1800C0490.c)
 *     sub_180126A68 @ 0x180126A68 (sub_180126A68.c)
 *     sub_180126A8C @ 0x180126A8C (sub_180126A8C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801269C4(__int64 **a1, __int64 *a2, __int64 *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 *v9; // rbx
  int v10; // edi
  __int64 *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_1800C0490(v6);
    sub_180126A8C(&v12, v7);
    v8 = *a3;
    v9 = v12;
    v10 = sub_1800C0364(v12, *a2, v8);
    if ( v10 >= 0 )
    {
      if ( v9 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v9 + 9);
        v9 = v12;
      }
      *a1 = v9;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  sub_180126A68(&v12);
  return (unsigned int)v10;
}
