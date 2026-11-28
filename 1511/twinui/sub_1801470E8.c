/*
 * XREFs of sub_1801470E8 @ 0x1801470E8
 * Callers:
 *     sub_1801471C8 @ 0x1801471C8 (sub_1801471C8.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180145020 @ 0x180145020 (sub_180145020.c)
 *     sub_1801465C4 @ 0x1801465C4 (sub_1801465C4.c)
 *     sub_180146880 @ 0x180146880 (sub_180146880.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801470E8(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  _DWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rdx
  int v13; // esi
  int v14; // eax
  __int64 v16[3]; // [rsp+20h] [rbp-18h] BYREF

  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = (__int64)v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = a2;
    v8[2] = a3;
    *((_QWORD *)v8 + 2) = a1;
    if ( a1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 124));
    *((_QWORD *)v8 + 3) = a4;
    sub_180006B9C((_QWORD *)v8 + 3);
  }
  else
  {
    v11 = 0LL;
  }
  v16[0] = v11;
  if ( v11 )
  {
    v13 = sub_180146880((RTL_SRWLOCK *)a1, v9, v10);
    if ( v13 >= 0 )
    {
      v14 = sub_1801465C4(*(_QWORD *)(a1 + 168), v12, v16);
      v11 = v16[0];
      v13 = v14;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v11 )
  {
    sub_1800B27BC((volatile signed __int32 **)(v11 + 24));
    sub_180145020((__int64 *)(v11 + 16));
    operator delete((void *)v11);
  }
  return (unsigned int)v13;
}
