/*
 * XREFs of sub_18054995C @ 0x18054995C
 * Callers:
 *     sub_18044A41C @ 0x18044A41C (sub_18044A41C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_18054995C(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 (__fastcall **v3)(); // rdi
  BOOL v6; // r8d

  v2 = 0;
  v3 = &off_18069FA38;
  v6 = 1;
  do
  {
    if ( !v6 )
      break;
    if ( *((_DWORD *)v3 + 2) )
      v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*v3)(a1, a2, *((unsigned int *)v3 - 2)) == 0;
    ++v2;
    v3 += 3;
  }
  while ( (unsigned __int64)v2 < 9 );
  return v6;
}
