/*
 * XREFs of sub_180494F60 @ 0x180494F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801458AC @ 0x1801458AC (sub_1801458AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180494F60(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 72) )
  {
    v2 = (_QWORD *)(a1 + 152);
    if ( *v2 )
    {
      v4 = 0LL;
      if ( (int)sub_1801458AC(v2, &v4) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, *(unsigned int *)(a1 + 72));
      *(_DWORD *)(a1 + 72) = 0;
      sub_180008184(&v4);
    }
  }
  sub_1800CE624((__int64 *)(a1 + 152));
  return 0LL;
}
