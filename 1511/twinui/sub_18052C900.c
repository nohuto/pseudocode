/*
 * XREFs of sub_18052C900 @ 0x18052C900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052C900(__int64 a1)
{
  unsigned int v1; // r15d
  __int64 v3; // rdx
  unsigned int i; // r14d
  __int64 v5; // rdi
  HWND v6; // rcx
  int pvAttribute; // [rsp+50h] [rbp+30h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+38h] BYREF
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF

  v1 = 0;
  pvAttribute = 1;
  DwmSetWindowAttribute(*(HWND *)(a1 + 40), 0xDu, &pvAttribute, 4u);
  ShowWindow(*(HWND *)(a1 + 40), 4);
  if ( (*(_BYTE *)(a1 + 96) & 1) != 0 )
  {
    if ( SetForegroundWindow(*(HWND *)(a1 + 40)) )
    {
      if ( (*(_BYTE *)(a1 + 96) & 2) != 0 && GetKeyState(91) >= 0 && (GetKeyState(92) & 0x8000) == 0 )
        PostMessageW(*(HWND *)(a1 + 40), 0x101u, 0x5BuLL, 0LL);
    }
    else
    {
      v1 = -2147019873;
    }
  }
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 120) + 24LL))(
    *(_QWORD *)(a1 + 120),
    &xmmword_1805EE448);
  (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 104) + 24LL))(*(_QWORD *)(a1 + 104), &v9);
  for ( i = 0; i < v9; ++i )
  {
    v10 = 0LL;
    v5 = *(_QWORD *)(a1 + 104);
    sub_180008184(&v10);
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, i, &unk_180626068, &v10) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL))(v10);
    sub_180008184(&v10);
  }
  LOBYTE(v3) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 120) + 32LL))(*(_QWORD *)(a1 + 120), v3);
  v6 = *(HWND *)(a1 + 40);
  pvAttribute = 0;
  DwmSetWindowAttribute(v6, 0xDu, &pvAttribute, 4u);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658E30);
  return v1;
}
