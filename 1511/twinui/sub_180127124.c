/*
 * XREFs of sub_180127124 @ 0x180127124
 * Callers:
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 *     sub_1804E2FC0 @ 0x1804E2FC0 (sub_1804E2FC0.c)
 * Callees:
 *     sub_1800E1850 @ 0x1800E1850 (sub_1800E1850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180127124(volatile signed __int32 **a1, int *a2)
{
  unsigned int v2; // ebp
  volatile signed __int32 *v5; // rdi
  __int64 *v6; // r14
  __int64 v7; // rsi
  LPUNKNOWN v8; // rsi
  __int64 v9; // rsi
  int v10; // ecx
  __int64 (__fastcall *v11)(volatile signed __int32 *); // rbx
  LPUNKNOWN ppunkMarshal; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h]
  volatile signed __int32 *v15; // [rsp+78h] [rbp+20h]

  v2 = 0;
  *a1 = 0LL;
  v14 = 0LL;
  v15 = (volatile signed __int32 *)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v15;
  if ( v15 )
  {
    ppunkMarshal = 0LL;
    *(_QWORD *)v15 = &off_1805F0818;
    v6 = (__int64 *)(v5 + 4);
    *((_QWORD *)v5 + 2) = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v7 = *v6;
      if ( *v6 )
      {
        *v6 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ((void (__fastcall *)(LPUNKNOWN, _DWORD *, volatile signed __int32 *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &dword_1805F6828,
        v5 + 4);
    }
    v8 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v8->Release)(v8);
    }
    v9 = qword_18075FC18;
    *(_QWORD *)v5 = off_1805F5FF8;
    *((_QWORD *)v5 + 3) = off_1805F5FB0;
    *((_QWORD *)v5 + 4) = off_1805F5F90;
    *((_DWORD *)v5 + 11) = 1;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    *(_QWORD *)v5 = off_1805F5F40;
    *((_QWORD *)v5 + 3) = off_1805F5EF8;
    *((_QWORD *)v5 + 4) = off_1805F5ED8;
    *((_QWORD *)v5 + 6) = 0LL;
    v10 = *a2;
    *((_WORD *)v5 + 28) = 0;
    *((_BYTE *)v5 + 58) = 0;
    *((_BYTE *)v5 + (v10 == 1) + 56) = 1;
    if ( v5 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    *a1 = v5;
    if ( v5 )
    {
      v11 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
      if ( v11 == sub_1800E1850 )
        sub_1800E1850(v5);
      else
        v11(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
