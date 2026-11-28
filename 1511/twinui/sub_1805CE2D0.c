/*
 * XREFs of sub_1805CE2D0 @ 0x1805CE2D0
 * Callers:
 *     sub_1805CE4D0 @ 0x1805CE4D0 (sub_1805CE4D0.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804B6B50 @ 0x1804B6B50 (sub_1804B6B50.c)
 */

__int64 __fastcall sub_1805CE2D0(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  int v7; // ebx
  _DWORD *v8; // rax

  if ( a2 )
  {
    v7 = sub_1800C58B0(a1 + 8, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      sub_1800C58B0(a1 + 32, a3, 0xFFFFFFFFFFFFFFFFuLL);
      v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v8 )
      {
        *(_QWORD *)v8 = off_18061E888;
        *(_QWORD *)v8 = off_1806A55C0;
        v8[2] = 1;
        *((_OWORD *)v8 + 1) = *a4;
      }
      sub_1804B6B50((volatile signed __int32 **)(a1 + 56), v8);
      return *(_QWORD *)(a1 + 56) == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
