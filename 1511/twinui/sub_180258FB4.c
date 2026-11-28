/*
 * XREFs of sub_180258FB4 @ 0x180258FB4
 * Callers:
 *     sub_18023BCA8 @ 0x18023BCA8 (sub_18023BCA8.c)
 *     sub_18023CAA4 @ 0x18023CAA4 (sub_18023CAA4.c)
 *     sub_18023CBC4 @ 0x18023CBC4 (sub_18023CBC4.c)
 *     sub_18023CCC4 @ 0x18023CCC4 (sub_18023CCC4.c)
 *     sub_18023D2B8 @ 0x18023D2B8 (sub_18023D2B8.c)
 *     sub_18023D6F8 @ 0x18023D6F8 (sub_18023D6F8.c)
 *     sub_18023D8EC @ 0x18023D8EC (sub_18023D8EC.c)
 *     sub_18023D978 @ 0x18023D978 (sub_18023D978.c)
 *     sub_18023DB58 @ 0x18023DB58 (sub_18023DB58.c)
 *     sub_18023DE78 @ 0x18023DE78 (sub_18023DE78.c)
 *     sub_18023DF6C @ 0x18023DF6C (sub_18023DF6C.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802580B4 @ 0x1802580B4 (sub_1802580B4.c)
 *     sub_180258DA8 @ 0x180258DA8 (sub_180258DA8.c)
 *     sub_1802593F8 @ 0x1802593F8 (sub_1802593F8.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_180258FB4(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v8; // rax
  _DWORD *v9; // rbx
  int v10; // edi
  char *Ptr; // rdx
  _QWORD *v12; // rdx
  RTL_SRWLOCK *v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v8 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v9[12] = a4;
    v10 = sub_1800C58B0((__int64)v9, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      v10 = sub_1800C58B0((__int64)(v9 + 6), a3, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v10 >= 0 )
      {
        sub_1800D466C(a1 + 14, v14);
        Ptr = (char *)a1[16].Ptr;
        v10 = 0;
        if ( Ptr != a1[18].Ptr || (v10 = sub_18051ECDC(&a1[15], Ptr + 1), v10 >= 0) )
        {
          v12 = (char *)a1[15].Ptr + 8 * (__int64)a1[16].Ptr++;
          if ( v12 )
            *v12 = v9;
        }
        if ( v10 >= 0 )
          v9 = 0LL;
        sub_180133920(v14);
        if ( v10 >= 0 && sub_180258DA8((__int64)a1) )
          v10 = sub_1802593F8(a1);
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v9 )
    sub_1802580B4(v9);
  return (unsigned int)v10;
}
