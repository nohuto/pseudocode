/*
 * XREFs of sub_1800DD2C0 @ 0x1800DD2C0
 * Callers:
 *     sub_180010C28 @ 0x180010C28 (sub_180010C28.c)
 *     sub_180010E44 @ 0x180010E44 (sub_180010E44.c)
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 *     sub_1800DDBF4 @ 0x1800DDBF4 (sub_1800DDBF4.c)
 *     sub_1800DE2C0 @ 0x1800DE2C0 (sub_1800DE2C0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800DD2C0(__int64 a1, char **a2)
{
  char *v3; // rdi
  __int64 v4; // rsi
  LPUNKNOWN v5; // rbx
  __int64 v6; // rsi
  void *retaddr; // [rsp+48h] [rbp+0h]
  LPUNKNOWN ppunkMarshal; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = &off_1805F0818;
    *((_QWORD *)v3 + 3) = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v4 = *((_QWORD *)v3 + 3);
      if ( v4 )
      {
        *((_QWORD *)v3 + 3) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      ((void (__fastcall *)(LPUNKNOWN, _DWORD *, char *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &dword_1805F6828,
        v3 + 24);
    }
    v5 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v5->Release)(v5);
    }
    v6 = qword_18075FC18;
    *(_QWORD *)v3 = off_1805F5AE0;
    *((_QWORD *)v3 + 1) = off_1805F5B50;
    *((_DWORD *)v3 + 9) = 1;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    *((_QWORD *)v3 + 5) = 0LL;
    *(_QWORD *)v3 = off_1805F5B98;
    *((_QWORD *)v3 + 1) = off_1805F5B50;
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 7) = 0LL;
    *(_QWORD *)(v3 + 60) = 1LL;
    *((_DWORD *)v3 + 10) = 1;
    *((_DWORD *)v3 + 13) = 55;
    *((_DWORD *)v3 + 14) = 23;
    *(_QWORD *)(v3 + 44) = 1LL;
    *((_DWORD *)v3 + 16) = 255;
    v3[68] = 1;
    *a2 = v3;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))(v3);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 9, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v3 + 104LL))(v3, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
    return 0LL;
  }
  else
  {
    sub_1800E45D0(retaddr, 1359LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", 2147942414LL);
    return 2147942414LL;
  }
}
