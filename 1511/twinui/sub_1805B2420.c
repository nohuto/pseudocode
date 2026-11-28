/*
 * XREFs of sub_1805B2420 @ 0x1805B2420
 * Callers:
 *     sub_1805B189C @ 0x1805B189C (sub_1805B189C.c)
 *     sub_1805B1948 @ 0x1805B1948 (sub_1805B1948.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1805B2420(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r8

  v3 = (unsigned int)(a3 - 1);
  if ( (_DWORD)v3 )
  {
    if ( (_DWORD)v3 == 1 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(*(_QWORD *)a1 + 80LL) + 840LL))(
        *(_QWORD *)(*(_QWORD *)a1 + 80LL),
        a2,
        v3);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 80LL) + 840LL))(
      *(_QWORD *)(*(_QWORD *)a1 + 80LL),
      a2,
      0LL);
  }
  return 1;
}
