/*
 * XREFs of sub_1804DBB90 @ 0x1804DBB90
 * Callers:
 *     sub_1804DB6B0 @ 0x1804DB6B0 (sub_1804DB6B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BD460 @ 0x1804BD460 (sub_1804BD460.c)
 */

char __fastcall sub_1804DBB90(__int64 a1, __int64 a2)
{
  char result; // al
  DWORD dwProcessId; // [rsp+30h] [rbp+8h] BYREF
  DWORD v6; // [rsp+38h] [rbp+10h] BYREF

  dwProcessId = 0;
  v6 = 0;
  (*(void (__fastcall **)(__int64, DWORD *))(*(_QWORD *)a2 + 168LL))(a2, &dwProcessId);
  result = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)a2 + 176LL))(a2, &v6);
  *(_DWORD *)(a1 + 116) = 0;
  if ( dwProcessId )
  {
    result = sub_1804BD460(dwProcessId);
    if ( result )
      *(_DWORD *)(a1 + 116) |= 1u;
  }
  if ( v6 )
  {
    result = sub_1804BD460(v6);
    if ( result )
      *(_DWORD *)(a1 + 116) |= 2u;
  }
  return result;
}
