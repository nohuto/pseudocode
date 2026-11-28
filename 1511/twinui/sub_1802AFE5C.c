/*
 * XREFs of sub_1802AFE5C @ 0x1802AFE5C
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802AFE5C(__int64 a1)
{
  HWND ForegroundWindow; // rax
  __int64 result; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  ForegroundWindow = GetForegroundWindow();
  result = GetWindowBand(ForegroundWindow, &v4);
  if ( (_DWORD)result )
  {
    if ( v4 == 1 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 152) + 96LL))(
               *(_QWORD *)(a1 + 152),
               0LL,
               13LL);
  }
  return result;
}
