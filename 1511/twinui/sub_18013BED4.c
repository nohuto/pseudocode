/*
 * XREFs of sub_18013BED4 @ 0x18013BED4
 * Callers:
 *     sub_18013C074 @ 0x18013C074 (sub_18013C074.c)
 * Callees:
 *     sub_180113308 @ 0x180113308 (sub_180113308.c)
 *     sub_180113478 @ 0x180113478 (sub_180113478.c)
 *     sub_18013BF74 @ 0x18013BF74 (sub_18013BF74.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013BED4(LARGE_INTEGER **a1, __int64 *a2, LARGE_INTEGER *a3)
{
  void *v6; // rax
  LARGE_INTEGER *v7; // rax
  LARGE_INTEGER v8; // r8
  __int64 v9; // rdx
  LARGE_INTEGER *v10; // rbx
  int v11; // edi
  LARGE_INTEGER *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = (LARGE_INTEGER *)sub_180113308((__int64)v6);
    v8 = *a3;
    v9 = *a2;
    v10 = v7;
    v13 = v7;
    v11 = sub_180113478(v7, v9, v8);
    if ( v11 >= 0 )
    {
      if ( v10 )
        _InterlockedIncrement(&v10[2].HighPart);
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  sub_18013BF74(&v13);
  return (unsigned int)v11;
}
