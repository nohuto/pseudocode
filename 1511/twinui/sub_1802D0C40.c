/*
 * XREFs of sub_1802D0C40 @ 0x1802D0C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CFD94 @ 0x1802CFD94 (sub_1802CFD94.c)
 *     sub_1802D08DC @ 0x1802D08DC (sub_1802D08DC.c)
 *     sub_1802D0A58 @ 0x1802D0A58 (sub_1802D0A58.c)
 *     sub_1802D11F4 @ 0x1802D11F4 (sub_1802D11F4.c)
 *     sub_1802D1234 @ 0x1802D1234 (sub_1802D1234.c)
 */

__int64 __fastcall sub_1802D0C40(__int64 a1, IUnknown *a2, const WCHAR *a3)
{
  __int64 v3; // rsi
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rax
  LPVOID v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 - 8;
  v7 = sub_1802D1234(a1 - 8);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v8 = *(_QWORD *)(a1 + 96);
    sub_1800CA7D0(&v13);
    if ( (*(int (__fastcall **)(__int64, const WCHAR *, const IID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           a3,
           &stru_1805F6738,
           &v13) < 0 )
    {
      v9 = (__int64)operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v9 )
        v9 = sub_1802CFD94(v9, 8LL, a2, a3);
    }
    else
    {
      v9 = sub_1802D0A58(a2, 0, a3);
    }
    v7 = sub_1802D11F4(v3, v9);
    sub_1800CA7D0(&v13);
  }
  v10 = sub_1800E8500();
  if ( sub_1800C8618((__int64)v10) )
  {
    sub_1800E8500();
    sub_1802D08DC(v11, (const WCHAR *)L"CAppsFolderItemState::PinAndCreateItem", v7);
  }
  return (unsigned int)v7;
}
