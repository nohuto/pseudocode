/*
 * XREFs of sub_18057CB2C @ 0x18057CB2C
 * Callers:
 *     sub_180397560 @ 0x180397560 (sub_180397560.c)
 *     sub_1803A31DC @ 0x1803A31DC (sub_1803A31DC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057CB2C(__int64 a1, __int64 a2, struct DirectUI::Element *a3, unsigned int a4)
{
  __int64 result; // rax
  _BYTE v8[40]; // [rsp+30h] [rbp-28h] BYREF

  result = 0LL;
  if ( a1 )
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v8, a3, 0LL);
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _BYTE *, int))(*(_QWORD *)a1 + 152LL))(
             a1,
             a2,
             a4,
             v8,
             1);
  }
  return result;
}
