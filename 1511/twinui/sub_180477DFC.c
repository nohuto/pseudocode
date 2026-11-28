/*
 * XREFs of sub_180477DFC @ 0x180477DFC
 * Callers:
 *     ?dtor$0@?0??global@locale@std@@SA?AV12@AEBV12@@Z@4HA_1 @ 0x180477060 (-dtor$0@-0--global@locale@std@@SA-AV12@AEBV12@@Z@4HA_1.c)
 * Callees:
 *     sub_180478720 @ 0x180478720 (sub_180478720.c)
 */

__int64 __fastcall sub_180477DFC(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180478720(result);
  }
  return result;
}
