/*
 * XREFs of sub_18054CC24 @ 0x18054CC24
 * Callers:
 *     sub_180568610 @ 0x180568610 (sub_180568610.c)
 *     sub_180568A54 @ 0x180568A54 (sub_180568A54.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054CC24(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // esi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, &v7, &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v4 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v5 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v7)(v7, &unk_1806AA018, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v5;
}
