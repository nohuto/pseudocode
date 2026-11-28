/*
 * XREFs of sub_1802C8834 @ 0x1802C8834
 * Callers:
 *     sub_1800D2DDC @ 0x1800D2DDC (sub_1800D2DDC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C8834(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rax

  v2 = TWINAPI_12(a1, &unk_18061A968);
  if ( v2 < 0 )
  {
    v3 = USER32_2569(a1);
    if ( v3 )
      return (unsigned int)TWINAPI_12(v3, &unk_18061A968);
  }
  return (unsigned int)v2;
}
