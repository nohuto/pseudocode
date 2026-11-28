/*
 * XREFs of sub_180514510 @ 0x180514510
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LRESULT __fastcall sub_180514510(__int64 a1, __int64 a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  char v10; // r15
  int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+54h] [rbp+Ch]

  v5 = *(_QWORD *)(a1 + 16);
  v6 = 0LL;
  v10 = 0;
  if ( !v5 )
    return DefWindowProcW(*(HWND *)(a1 + 8), a3, a4, lParam);
  v12 = (__int16)lParam;
  v13 = SWORD1(lParam);
  switch ( a3 )
  {
    case 0x100u:
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, (unsigned int)a4);
      break;
    case 0x101u:
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 64LL))(v5, (unsigned int)a4);
      return DefWindowProcW(*(HWND *)(a1 + 8), a3, a4, lParam);
    case 0x200u:
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v5 + 32LL))(v5, 0LL, &v12);
      return v6;
    case 0x201u:
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v5 + 24LL))(v5, 0LL, &v12);
      return v6;
    case 0x202u:
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v5 + 40LL))(v5, 0LL, &v12);
      return v6;
    case 0x215u:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 72LL))(v5);
      v10 = 1;
      break;
  }
  if ( !v10 )
    return DefWindowProcW(*(HWND *)(a1 + 8), a3, a4, lParam);
  return v6;
}
