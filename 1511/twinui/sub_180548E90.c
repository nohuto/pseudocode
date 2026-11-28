/*
 * XREFs of sub_180548E90 @ 0x180548E90
 * Callers:
 *     sub_180548F4C @ 0x180548F4C (sub_180548F4C.c)
 *     sub_18054E0A0 @ 0x18054E0A0 (sub_18054E0A0.c)
 *     sub_18054E164 @ 0x18054E164 (sub_18054E164.c)
 *     sub_18054E1C4 @ 0x18054E1C4 (sub_18054E1C4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180548E90(__int64 a1)
{
  __int64 result; // rax
  signed __int64 v2; // rcx
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1;
  result = qword_180761A90;
  if ( !qword_180761A90 )
  {
    if ( CoCreateInstance(&stru_180621E90, 0LL, 0x403u, &stru_1806D6360, (LPVOID *)&v3) < 0 )
    {
      v2 = -1LL;
      v3 = -1LL;
    }
    else
    {
      SHPinDllOfCLSID(&stru_180621E90);
      v2 = v3;
    }
    if ( _InterlockedCompareExchange64(&qword_180761A90, v2, 0LL) && v3 != -1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    result = qword_180761A90;
  }
  if ( result == -1 )
    return 0LL;
  return result;
}
