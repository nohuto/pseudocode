/*
 * XREFs of sub_1805CCA20 @ 0x1805CCA20
 * Callers:
 *     sub_1805CD090 @ 0x1805CD090 (sub_1805CD090.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805CCA20(struct DirectUI::Element *a1)
{
  __int64 result; // rax
  _BYTE v3[40]; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::NavReference::Init((DirectUI::NavReference *)v3, a1, 0LL);
  result = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)a1 + 152LL))(
             a1,
             0LL,
             11LL,
             v3,
             1);
  if ( result )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)result + 168LL))(result);
  return result;
}
