/*
 * XREFs of sub_18049D820 @ 0x18049D820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049D820(__int64 a1, __int64 a2)
{
  IUnknown **v2; // rdi
  __int64 v3; // rsi
  unsigned int v5; // r14d

  v2 = (IUnknown **)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v3 + 48LL))(*(_QWORD *)(a1 + 56), a2);
    IUnknown_SetSite(*v2, 0LL);
    sub_180008184((__int64 *)v2);
  }
  v5 = *(_DWORD *)(a1 + 72);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 48LL))(*(_QWORD *)(a1 + 64), v5);
    sub_1800CE624((__int64 *)(a1 + 64));
    *(_DWORD *)(a1 + 72) = 0;
  }
  return 0LL;
}
