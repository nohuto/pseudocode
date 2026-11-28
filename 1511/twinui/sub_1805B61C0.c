/*
 * XREFs of sub_1805B61C0 @ 0x1805B61C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B2E20 @ 0x1805B2E20 (sub_1805B2E20.c)
 *     sub_1805B3220 @ 0x1805B3220 (sub_1805B3220.c)
 */

__int64 __fastcall sub_1805B61C0(__int64 a1, unsigned int a2, char a3)
{
  __int64 result; // rax

  *(_BYTE *)(a1 + 681) = 1;
  if ( !a3
    || ((*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 712LL))(*(_QWORD *)(a1 + 72)),
        result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 560LL))(*(_QWORD *)(a1 + 72)),
        (int)result >= 0)
    && (result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 192LL))(*(_QWORD *)(a1 + 72)),
        (int)result >= 0)
    && (result = sub_1805B2E20(a1, 2u, 2u, 1), (int)result >= 0) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 880LL))(*(_QWORD *)(a1 + 72));
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 328LL))(*(_QWORD *)(a1 + 56), a2);
    if ( (int)result >= 0 && a3 )
      result = sub_1805B3220(a1);
  }
  *(_BYTE *)(a1 + 681) = 0;
  return result;
}
