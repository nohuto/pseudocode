/*
 * XREFs of sub_180396E74 @ 0x180396E74
 * Callers:
 *     sub_180322690 @ 0x180322690 (sub_180322690.c)
 *     sub_1803A0CD4 @ 0x1803A0CD4 (sub_1803A0CD4.c)
 * Callees:
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 */

__int64 __fastcall sub_180396E74(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1801F4F00(v4);
  *a1 = a2;
  return result;
}
