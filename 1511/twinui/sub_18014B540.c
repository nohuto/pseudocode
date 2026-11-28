/*
 * XREFs of sub_18014B540 @ 0x18014B540
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18014AC3C (--3@YAXPEAX@Z.c)
 *     ??1exception@@UEAA@XZ @ 0x18014B8EA (--1exception@@UEAA@XZ.c)
 */

exception *__fastcall sub_18014B540(exception *a1, char a2)
{
  *(_QWORD *)a1 = &off_18061AC08;
  exception::~exception(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
