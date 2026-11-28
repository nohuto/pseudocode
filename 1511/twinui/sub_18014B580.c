/*
 * XREFs of sub_18014B580 @ 0x18014B580
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18014AC3C (--3@YAXPEAX@Z.c)
 *     ??1exception@@UEAA@XZ @ 0x18014B8EA (--1exception@@UEAA@XZ.c)
 */

exception *__fastcall sub_18014B580(exception *a1, char a2)
{
  exception::~exception(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
