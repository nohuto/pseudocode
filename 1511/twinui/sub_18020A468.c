/*
 * XREFs of sub_18020A468 @ 0x18020A468
 * Callers:
 *     ?dtor$0@?0??global@locale@std@@SA?AV12@AEBV12@@Z@4HA @ 0x180207E04 (-dtor$0@-0--global@locale@std@@SA-AV12@AEBV12@@Z@4HA.c)
 * Callees:
 *     sub_18020FB00 @ 0x18020FB00 (sub_18020FB00.c)
 */

__int64 __fastcall sub_18020A468(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18020FB00(result);
  }
  return result;
}
