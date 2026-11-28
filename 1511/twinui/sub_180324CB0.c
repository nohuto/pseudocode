/*
 * XREFs of sub_180324CB0 @ 0x180324CB0
 * Callers:
 *     sub_18030ED90 @ 0x18030ED90 (sub_18030ED90.c)
 *     sub_18030EE60 @ 0x18030EE60 (sub_18030EE60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803248DC @ 0x1803248DC (sub_1803248DC.c)
 */

void __fastcall sub_180324CB0(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // r8

  v2 = *(_DWORD *)(a1 + 12) == 0;
  *(_DWORD *)(a1 + 4) = a2;
  if ( v2 && !*(_DWORD *)(a1 + 16) )
  {
    v3 = *(_QWORD *)(a1 + 64);
    v5 = (unsigned int)sub_1803248DC(a1);
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64, __int64))(v4 + 24))(v3, v5, v6);
  }
}
