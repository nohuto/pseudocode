/*
 * XREFs of sub_180563400 @ 0x180563400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180563400(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v6; // rbx

  v3 = *(_QWORD *)(a1 - 24);
  *(_BYTE *)(a1 + 41) = 0;
  v6 = a2;
  LOBYTE(a2) = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64))(v3 + 56))(a1 - 24, a2, v6) >= 0 && *(_BYTE *)(a1 + 40) )
    *a3 = 1;
  return 0LL;
}
