/*
 * XREFs of sub_180159A9C @ 0x180159A9C
 * Callers:
 *     sub_180493EE4 @ 0x180493EE4 (sub_180493EE4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180493E60 @ 0x180493E60 (sub_180493E60.c)
 */

__int64 __fastcall sub_180159A9C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 4) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v5 = 0LL;
    if ( (int)sub_180493E60(a3 + 8, &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
        v5,
        ***(_QWORD ***)(a1 + 8),
        **(unsigned int **)(*(_QWORD *)(a1 + 8) + 8LL));
    sub_180008184(&v5);
  }
  return 1LL;
}
