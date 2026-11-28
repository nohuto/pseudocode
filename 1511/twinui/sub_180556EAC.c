/*
 * XREFs of sub_180556EAC @ 0x180556EAC
 * Callers:
 *     sub_180556E08 @ 0x180556E08 (sub_180556E08.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180556EAC(__int64 a1, _OWORD *a2)
{
  HRESULT v4; // esi
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  void *v7; // [rsp+60h] [rbp+18h] BYREF

  *a2 = xmmword_1805EE448;
  v4 = SHCoCreateInstance(0LL, &stru_1806D81C8, 0LL, &stru_1806D7218, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, a1, 0LL, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v6 + 24LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
