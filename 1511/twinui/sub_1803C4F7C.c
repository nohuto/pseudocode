/*
 * XREFs of sub_1803C4F7C @ 0x1803C4F7C
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_18004AFEC @ 0x18004AFEC (sub_18004AFEC.c)
 *     sub_1803C5A48 @ 0x1803C5A48 (sub_1803C5A48.c)
 * Callees:
 *     sub_1803C7528 @ 0x1803C7528 (sub_1803C7528.c)
 */

void __fastcall sub_1803C4F7C(_QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    sub_1803C7528(*a1);
    operator delete(v1);
  }
}
