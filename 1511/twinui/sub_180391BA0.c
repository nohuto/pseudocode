/*
 * XREFs of sub_180391BA0 @ 0x180391BA0
 * Callers:
 *     sub_1803916B0 @ 0x1803916B0 (sub_1803916B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803921E4 @ 0x1803921E4 (sub_1803921E4.c)
 *     sub_180392858 @ 0x180392858 (sub_180392858.c)
 *     sub_180392AE8 @ 0x180392AE8 (sub_180392AE8.c)
 */

__int64 __fastcall sub_180391BA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r14
  void *v8; // rax
  __int64 result; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  sub_1800CE5C0((__int64 *)(a1 + 32), a2);
  v7 = 0LL;
  v8 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
    v7 = sub_180392858(v8);
  v11 = 0LL;
  v10 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = v7;
  sub_180008184(&v10);
  result = sub_180008184(&v11);
  if ( *(_QWORD *)(a1 + 56) )
  {
    result = sub_180392AE8();
    if ( (int)result < 0 )
      result = sub_180008184((__int64 *)(a1 + 56));
  }
  if ( a3 )
  {
    if ( a4 )
    {
      *(_BYTE *)(a1 + 76) = 1;
      return sub_1803921E4(a1 - 8, a3, a4);
    }
  }
  return result;
}
