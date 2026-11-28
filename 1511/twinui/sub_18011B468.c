/*
 * XREFs of sub_18011B468 @ 0x18011B468
 * Callers:
 *     sub_18011B38C @ 0x18011B38C (sub_18011B38C.c)
 * Callees:
 *     sub_1800BC7CC @ 0x1800BC7CC (sub_1800BC7CC.c)
 *     sub_1800BC83C @ 0x1800BC83C (sub_1800BC83C.c)
 *     sub_18011B56C @ 0x18011B56C (sub_18011B56C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18011B468(__int64 *a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5, __int64 *a6)
{
  void *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // edi
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v10 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
  {
    v11 = sub_1800BC83C((__int64)v10);
    v12 = *a4;
    v13 = *a3;
    v16 = v11;
    v14 = sub_1800BC7CC(v11, *a2, v13, v12, *a5, *a6);
    if ( v14 >= 0 )
    {
      if ( v11 )
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 36));
      *a1 = v11;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  sub_18011B56C(&v16);
  return (unsigned int)v14;
}
