/*
 * XREFs of sub_180454DB0 @ 0x180454DB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180454DB0(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
    v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*(_QWORD *)(a1 + 16));
  else
    v2 = -2147467259;
  PostQuitMessage(v2);
  return v2;
}
