/*
 * XREFs of sub_1803C1264 @ 0x1803C1264
 * Callers:
 *     sub_1803C1060 @ 0x1803C1060 (sub_1803C1060.c)
 *     sub_1803C1130 @ 0x1803C1130 (sub_1803C1130.c)
 * Callees:
 *     sub_1803BA354 @ 0x1803BA354 (sub_1803BA354.c)
 */

__int64 __fastcall sub_1803C1264(__int64 a1, IUnknown *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    IUnknown_Set((IUnknown **)(a1 + 16), a2);
  if ( !*(_QWORD *)(a1 + 16) )
    return (unsigned int)sub_1803BA354((void **)(a1 + 16));
  return v2;
}
