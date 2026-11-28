/*
 * XREFs of ?dtor$0@?0??global@locale@std@@SA?AV12@AEBV12@@Z@4HA_1 @ 0x180477060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180477DFC @ 0x180477DFC (sub_180477DFC.c)
 */

__int64 __fastcall `std::locale::global'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_180477DFC(*(_QWORD *)(a2 + 80));
  }
  return result;
}
