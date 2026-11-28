/*
 * XREFs of sub_1800E5DA0 @ 0x1800E5DA0
 * Callers:
 *     sub_1800E5D50 @ 0x1800E5D50 (sub_1800E5D50.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1800E5DA0(_QWORD *a1, _OWORD *a2)
{
  char *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // r14
  LPUNKNOWN ppunkMarshal; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (char *)operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = &off_1805F0818;
    *((_QWORD *)v4 + 3) = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v5 = *((_QWORD *)v4 + 3);
      if ( v5 )
      {
        *((_QWORD *)v4 + 3) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      ((void (__fastcall *)(LPUNKNOWN, _DWORD *, char *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &dword_1805F6828,
        v4 + 24);
    }
    sub_1800B27BC((volatile signed __int32 **)&ppunkMarshal);
    v6 = qword_18075FC18;
    *(_QWORD *)v4 = off_1805F6800;
    *((_QWORD *)v4 + 1) = off_1805F2268;
    *((_DWORD *)v4 + 9) = 1;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    *(_QWORD *)v4 = off_1805F6658;
    *((_QWORD *)v4 + 1) = off_1805F2268;
    *(_OWORD *)(v4 + 40) = *a2;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
  }
  return a1;
}
