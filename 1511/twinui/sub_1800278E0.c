/*
 * XREFs of sub_1800278E0 @ 0x1800278E0
 * Callers:
 *     sub_180027550 @ 0x180027550 (sub_180027550.c)
 * Callees:
 *     sub_1800277B0 @ 0x1800277B0 (sub_1800277B0.c)
 *     sub_180027860 @ 0x180027860 (sub_180027860.c)
 *     sub_180027B54 @ 0x180027B54 (sub_180027B54.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800278E0(_QWORD *a1, unsigned int *a2, unsigned int *a3, _QWORD *a4, _DWORD *a5)
{
  volatile signed __int32 *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  __int64 *v12; // r14
  __int64 v13; // rsi
  LPUNKNOWN v14; // rsi
  __int64 v15; // rsi
  _DWORD *v16; // rax
  int v17; // edi
  __int64 (__fastcall *v18)(__int64, __int64, _QWORD *); // rdi
  int v19; // eax
  __int64 (__fastcall *v20)(volatile signed __int32 *); // rsi
  LPUNKNOWN ppunkMarshal; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = 0LL;
  v10 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v10;
  if ( v10 )
  {
    ppunkMarshal = 0LL;
    *v10 = &off_1806581A0;
    v12 = v10 + 3;
    v10[1] = &off_1805F0818;
    v10[3] = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v13 = *v12;
      if ( *v12 )
      {
        *v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      ((void (__fastcall *)(LPUNKNOWN, void *, _QWORD *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &unk_1805F6828,
        v11 + 3);
    }
    v14 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v14->Release)(v14);
    }
    v15 = qword_18075FC18;
    *v11 = off_1805F6DC8;
    v11[1] = off_1805F6D40;
    *((_DWORD *)v11 + 9) = 1;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    *v11 = off_1805F6D88;
    v9 = (volatile signed __int32 *)v11;
    v11[5] = 0LL;
    v11[1] = off_1805F6D40;
    v16 = a5;
    v11[6] = 0LL;
    *((_DWORD *)v11 + 14) = 0;
    v17 = sub_180027B54(v11, *a2, *a3, *a4, *v16);
    if ( v17 >= 0 )
    {
      v18 = **(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9;
      if ( v18 == sub_1800277B0 )
        v19 = sub_1800277B0((__int64)v9, (__int64)&unk_1805F6D30, a1);
      else
        v19 = v18((__int64)v9, (__int64)&unk_1805F6D30, a1);
      v17 = v19;
    }
  }
  else
  {
    v17 = -2147024882;
  }
  if ( v9 )
  {
    v20 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
    if ( v20 == sub_180027860 )
      sub_180027860(v9);
    else
      v20(v9);
  }
  return (unsigned int)v17;
}
