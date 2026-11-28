/*
 * XREFs of sub_18014AF10 @ 0x18014AF10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18014AC3C (--3@YAXPEAX@Z.c)
 */

type_info *__fastcall sub_18014AF10(type_info *a1, char a2)
{
  type_info::~type_info(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
