/*
 * XREFs of sub_1802B4B18 @ 0x1802B4B18
 * Callers:
 *     sub_1802B4C74 @ 0x1802B4C74 (sub_1802B4C74.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180113D68 @ 0x180113D68 (sub_180113D68.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B0FCC @ 0x1802B0FCC (sub_1802B0FCC.c)
 */

char __fastcall sub_1802B4B18(__int64 a1)
{
  __int64 *v1; // r15
  char v3; // bp
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v1 = (__int64 *)(a1 + 208);
  v3 = 1;
  if ( (int)sub_1802B0FCC((_QWORD *)(a1 + 208), &v8) < 0
    || (v4 = v8,
        WindowsDeleteString(*(HSTRING *)(a1 + 1480)),
        *(_QWORD *)(a1 + 1480) = 0LL,
        (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 48LL))(v4, a1 + 1480) < 0)
    || (int)sub_180113D68(a1 + 1488, &pszDefault, 0) < 0
    || WindowsIsStringEmpty(*(HSTRING *)(a1 + 1480)) )
  {
    v5 = *v1;
    WindowsDeleteString(*(HSTRING *)(a1 + 1480));
    *(_QWORD *)(a1 + 1480) = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 88LL))(v5, a1 + 1480) < 0
      || (v6 = *v1,
          WindowsDeleteString(*(HSTRING *)(a1 + 1488)),
          *(_QWORD *)(a1 + 1488) = 0LL,
          (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 104LL))(v6, a1 + 1488) < 0)
      || WindowsIsStringEmpty(*(HSTRING *)(a1 + 1480))
      || WindowsIsStringEmpty(*(HSTRING *)(a1 + 1488)) )
    {
      v3 = 0;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 424) = 1;
  }
  sub_180008184(&v8);
  return v3;
}
