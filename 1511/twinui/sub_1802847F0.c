/*
 * XREFs of sub_1802847F0 @ 0x1802847F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802847F0(__int64 a1, __int64 *a2)
{
  HWND ForegroundWindow; // rbp
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
  {
    v5 = *(_QWORD *)(a1 + 208);
    sub_180008184(&v8);
    if ( (*(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, ForegroundWindow, &v8) >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      *a2 = v6;
    }
  }
  sub_180008184(&v8);
  return 0LL;
}
