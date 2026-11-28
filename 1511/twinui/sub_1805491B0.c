/*
 * XREFs of sub_1805491B0 @ 0x1805491B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805491B0(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d
  __int64 v6; // rax

  *a4 = 0LL;
  v4 = *a2 - 0x486BB24A7307055CLL;
  v5 = -2147467259;
  if ( *a2 == 0x486BB24A7307055CLL )
    v4 = a2[1] + 0x56D785A6C1E9DA61LL;
  if ( !v4 )
    return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 8))(a1 - 8, a3, a4);
  v6 = *a2 - 0x4B850AE9F279B885LL;
  if ( *a2 == 0x4B850AE9F279B885LL )
    v6 = a2[1] - 0x418940F9ECDD06ACLL;
  if ( !v6 )
    return (**(unsigned int (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 8))(a1 - 8, a3, a4);
  return v5;
}
