/*
 * XREFs of ?dtor$0@?0??_Current_exception@exception_ptr@std@@SA?AV12@XZ@4HA_6 @ 0x1802BDA93
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BEC5C @ 0x1802BEC5C (sub_1802BEC5C.c)
 */

__int64 __fastcall `std::exception_ptr::_Current_exception'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1802BEC5C(*(__int64 **)(a2 + 64));
  }
  return result;
}
