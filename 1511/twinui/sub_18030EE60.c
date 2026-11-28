/*
 * XREFs of sub_18030EE60 @ 0x18030EE60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180318298 @ 0x180318298 (sub_180318298.c)
 *     sub_180324CB0 @ 0x180324CB0 (sub_180324CB0.c)
 */

__int64 __fastcall sub_18030EE60(__int64 a1, char a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (a2 & 1) == 0 )
  {
    v6 = -1;
    v3 = *(_QWORD *)(a1 + 168);
    if ( v3 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 168));
      if ( (int)sub_180318298(a1 - 32, v4, &v6) >= 0 )
        sub_180324CB0(a1 + 1152, v6);
    }
    *(_BYTE *)(a1 + 1337) = 0;
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 208) + 432LL))(*(_QWORD *)(a1 + 208), 0LL);
}
