/*
 * XREFs of sub_1803C3480 @ 0x1803C3480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803C5A48 @ 0x1803C5A48 (sub_1803C5A48.c)
 */

void *__fastcall sub_1803C3480(void *a1, char a2)
{
  sub_1803C5A48();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
