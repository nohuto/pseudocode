/*
 * XREFs of sub_18013BF74 @ 0x18013BF74
 * Callers:
 *     sub_18013BED4 @ 0x18013BED4 (sub_18013BED4.c)
 *     sub_18013C074 @ 0x18013C074 (sub_18013C074.c)
 * Callees:
 *     sub_18013BFA0 @ 0x18013BFA0 (sub_18013BFA0.c)
 */

__int64 __fastcall sub_18013BF74(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18013BFA0(v1);
  }
  return result;
}
