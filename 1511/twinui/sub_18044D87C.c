/*
 * XREFs of sub_18044D87C @ 0x18044D87C
 * Callers:
 *     sub_18043BFD8 @ 0x18043BFD8 (sub_18043BFD8.c)
 *     ?dtor$0@?0??global@locale@std@@SA?AV12@AEBV12@@Z@4HA_0 @ 0x18044D46C (-dtor$0@-0--global@locale@std@@SA-AV12@AEBV12@@Z@4HA_0.c)
 * Callees:
 *     sub_18044E850 @ 0x18044E850 (sub_18044E850.c)
 */

__int64 __fastcall sub_18044D87C(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18044E850(result);
  }
  return result;
}
