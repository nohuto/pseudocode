/*
 * XREFs of ?dtor$0@?0??global@locale@std@@SA?AV12@AEBV12@@Z@4HA_0 @ 0x18044D46C
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044D87C @ 0x18044D87C (sub_18044D87C.c)
 */

__int64 __fastcall `std::locale::global'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_18044D87C(*(_QWORD *)(a2 + 80));
  }
  return result;
}
