/*
 * XREFs of sub_1805169E8 @ 0x1805169E8
 * Callers:
 *     sub_180516F6C @ 0x180516F6C (sub_180516F6C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18034A688 @ 0x18034A688 (sub_18034A688.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1805169E8(__int64 a1, int a2, __int64 a3)
{
  char *v6; // rax
  void *v7; // rsi
  signed __int32 v8; // ebx
  __int64 v9; // xmm1_8
  __int64 v10; // rdx
  _QWORD *v11; // rdx

  v6 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = a2;
    *(_OWORD *)(v6 + 40) = *(_OWORD *)a3;
    v9 = *(_QWORD *)(a3 + 16);
    v8 = 0;
    *((_QWORD *)v6 + 7) = v9;
    v10 = *(_QWORD *)(a1 + 128);
    if ( v10 != *(_QWORD *)(a1 + 144) || (v8 = sub_18051ECDC(a1 + 120, v10 + 1), v8 >= 0) )
    {
      v11 = (_QWORD *)(*(_QWORD *)(a1 + 120) + 8 * (*(_QWORD *)(a1 + 128))++);
      if ( v11 )
        *v11 = v7;
    }
    if ( v8 < 0 )
      goto LABEL_12;
    if ( *(_QWORD *)(a1 + 128) == 1LL && !PostMessageW(*(HWND *)(a1 + 40), 0x8001u, 0LL, 0LL) )
      v8 = sub_1800B1F90();
    if ( v8 < 0 )
    {
LABEL_12:
      operator delete(v7);
      sub_18034A688((_QWORD *)(a1 + 120), *(_QWORD *)(a1 + 128) - 1LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
