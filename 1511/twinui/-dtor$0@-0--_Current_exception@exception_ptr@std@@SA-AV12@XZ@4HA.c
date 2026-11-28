/*
 * XREFs of ?dtor$0@?0??_Current_exception@exception_ptr@std@@SA?AV12@XZ@4HA @ 0x180174BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E4560 @ 0x1801E4560 (sub_1801E4560.c)
 */

__int64 __fastcall `std::exception_ptr::_Current_exception'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1801E4560(*(_QWORD *)(a2 + 64));
  }
  return result;
}
