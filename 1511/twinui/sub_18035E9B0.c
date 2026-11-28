/*
 * XREFs of sub_18035E9B0 @ 0x18035E9B0
 * Callers:
 *     sub_18035DFB0 @ 0x18035DFB0 (sub_18035DFB0.c)
 *     sub_18035E390 @ 0x18035E390 (sub_18035E390.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18035E9B0(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 232);
  v2 = *(_QWORD *)(a1 + 232);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 296LL))(*(_QWORD *)(a1 + 232));
    return sub_180008184(v1);
  }
  return result;
}
