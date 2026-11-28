/*
 * XREFs of sub_1804B7144 @ 0x1804B7144
 * Callers:
 *     sub_1804B73B0 @ 0x1804B73B0 (sub_1804B73B0.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804B6B50 @ 0x1804B6B50 (sub_1804B6B50.c)
 */

__int64 __fastcall sub_1804B7144(__int64 a1, int a2, __int64 a3, __int64 a4, _OWORD *a5)
{
  int v8; // ebx
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rdx

  if ( a3 )
  {
    v8 = sub_1800C58B0(a1 + 8, a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      sub_1800C58B0(a1 + 32, a4, 0xFFFFFFFFFFFFFFFFuLL);
      *(_DWORD *)(a1 + 64) = a2;
      v9 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v10 = v9;
      if ( v9 )
      {
        *(_QWORD *)v9 = off_18061E888;
        *(_QWORD *)v9 = off_1806975A8;
        *((_DWORD *)v9 + 2) = 1;
        *((_OWORD *)v9 + 1) = *a5;
      }
      else
      {
        v10 = 0LL;
      }
      sub_1804B6B50((volatile signed __int32 **)(a1 + 56), v10);
      return *(_QWORD *)(a1 + 56) == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
