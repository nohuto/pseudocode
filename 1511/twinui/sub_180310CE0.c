/*
 * XREFs of sub_180310CE0 @ 0x180310CE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317B30 @ 0x180317B30 (sub_180317B30.c)
 */

__int64 __fastcall sub_180310CE0(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 272) )
  {
    if ( (a2 & 1) != 0 )
    {
      v4 = *(unsigned int *)(a1 + 372);
      if ( (_DWORD)v4 != -1 && (int)sub_180317B30(a1 - 8, v4, &v6) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 32LL))(*(_QWORD *)(a1 + 272), a2);
  }
  return 0LL;
}
