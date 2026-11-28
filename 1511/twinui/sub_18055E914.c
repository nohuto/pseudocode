/*
 * XREFs of sub_18055E914 @ 0x18055E914
 * Callers:
 *     sub_18054E6AC @ 0x18054E6AC (sub_18054E6AC.c)
 *     sub_18054EDAC @ 0x18054EDAC (sub_18054EDAC.c)
 *     sub_18055E5E0 @ 0x18055E5E0 (sub_18055E5E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18055E914(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v7; // esi
  _QWORD v9[7]; // [rsp+40h] [rbp-38h] BYREF

  v9[0] = 0LL;
  *a5 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 80LL))(a1, v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v9[0] + 64LL))(
           v9[0],
           a2,
           a3,
           0LL,
           0LL,
           0LL,
           0);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))v9[0])(v9[0], &unk_1805F0C90, a5);
  }
  if ( v9[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
  return (unsigned int)v7;
}
