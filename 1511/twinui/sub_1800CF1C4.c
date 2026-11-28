/*
 * XREFs of sub_1800CF1C4 @ 0x1800CF1C4
 * Callers:
 *     sub_1800CF1A0 @ 0x1800CF1A0 (sub_1800CF1A0.c)
 *     sub_1800F10A0 @ 0x1800F10A0 (sub_1800F10A0.c)
 * Callees:
 *     sub_1800E59A8 @ 0x1800E59A8 (sub_1800E59A8.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     sub_180140210 @ 0x180140210 (sub_180140210.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800CF1C4(_QWORD *a1)
{
  void *v2; // rax
  void *v3; // rbx
  int v4; // edi
  void *v6; // [rsp+50h] [rbp+8h] BYREF
  void *v7; // [rsp+58h] [rbp+10h]
  void *v8; // [rsp+60h] [rbp+18h]
  void *v9; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v2 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  v7 = v2;
  v8 = v2;
  if ( v2 )
  {
    v9 = v2;
    sub_180140210(v2);
    *(_QWORD *)v3 = off_1805F3720;
    *((_QWORD *)v3 + 4) = 0LL;
    v6 = v3;
    v7 = 0LL;
    v4 = sub_1800E59A8(v3);
    if ( v4 >= 0 )
    {
      if ( v3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v3 + 7);
        v3 = v6;
      }
      *a1 = v3;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  sub_180136840(&v6);
  return (unsigned int)v4;
}
