/*
 * XREFs of sub_1C0019B58 @ 0x1C0019B58
 * Callers:
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 *     sub_1C0021F28 @ 0x1C0021F28 (sub_1C0021F28.c)
 *     sub_1C003DE68 @ 0x1C003DE68 (sub_1C003DE68.c)
 * Callees:
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 */

NTSTATUS __fastcall sub_1C0019B58(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        __int64 a7,
        __int64 a8)
{
  ULONG_PTR v8; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  char v12; // al

  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  if ( a2 )
  {
    v10 = *(_QWORD *)(a7 + 184);
    *(_OWORD *)(v10 - 72) = *(_OWORD *)v10;
    *(_OWORD *)(v10 - 56) = *(_OWORD *)(v10 + 16);
    *(_OWORD *)(v10 - 40) = *(_OWORD *)(v10 + 32);
    *(_QWORD *)(v10 - 24) = *(_QWORD *)(v10 + 48);
    *(_BYTE *)(v10 - 69) = 0;
    v11 = *(_QWORD *)(a7 + 184);
    v12 = 0;
    *(_QWORD *)(v11 - 8) = a3;
    if ( a4 )
      v12 = 64;
    *(_BYTE *)(v11 - 69) = 0;
    *(_BYTE *)(v11 - 69) = v12;
    *(_QWORD *)(v11 - 16) = a2;
    if ( a5 )
      *(_BYTE *)(v11 - 69) |= 0x80u;
    if ( a6 )
      *(_BYTE *)(v11 - 69) |= 0x20u;
  }
  else
  {
    ++*(_BYTE *)(a7 + 67);
    *(_QWORD *)(a7 + 184) += 72LL;
    if ( a8 )
    {
      sub_1C0018BF0(*(_QWORD *)(a8 + 16), a7);
      sub_1C0017004(a8);
    }
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v8 + 1032), (PIRP)a7);
}
