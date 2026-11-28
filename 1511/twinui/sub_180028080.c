/*
 * XREFs of sub_180028080 @ 0x180028080
 * Callers:
 *     sub_180028074 @ 0x180028074 (sub_180028074.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180025620 @ 0x180025620 (sub_180025620.c)
 *     sub_180027FC4 @ 0x180027FC4 (sub_180027FC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180028080(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64); // rbp
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 1) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v9 = 0LL;
    if ( (int)sub_180027FC4((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a3 + 8), &v9) >= 0 )
    {
      v4 = *(_QWORD *)(a1 + 8);
      v5 = *(_DWORD *)(*(_QWORD *)(v4 + 8) + 12LL * **(int **)(v4 + 16) + 4);
      v6 = **(_QWORD **)v4;
      v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL);
      if ( v7 == sub_180025620 )
        sub_180025620(v9, v6);
      else
        ((void (__fastcall *)(__int64, __int64, _QWORD))v7)(v9, v6, v5);
    }
    sub_180008184(&v9);
  }
  return 1LL;
}
