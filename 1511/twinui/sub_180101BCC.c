/*
 * XREFs of sub_180101BCC @ 0x180101BCC
 * Callers:
 *     sub_180101BFC @ 0x180101BFC (sub_180101BFC.c)
 *     sub_1803D4A10 @ 0x1803D4A10 (sub_1803D4A10.c)
 *     sub_1803D4AA4 @ 0x1803D4AA4 (sub_1803D4AA4.c)
 *     sub_1803D4B18 @ 0x1803D4B18 (sub_1803D4B18.c)
 *     sub_1803D4B9C @ 0x1803D4B9C (sub_1803D4B9C.c)
 *     sub_1803D4C60 @ 0x1803D4C60 (sub_1803D4C60.c)
 *     sub_1803D4D74 @ 0x1803D4D74 (sub_1803D4D74.c)
 *     sub_1803D90E0 @ 0x1803D90E0 (sub_1803D90E0.c)
 *     sub_1803D92A0 @ 0x1803D92A0 (sub_1803D92A0.c)
 *     sub_1803D96B0 @ 0x1803D96B0 (sub_1803D96B0.c)
 *     sub_1803D9CB0 @ 0x1803D9CB0 (sub_1803D9CB0.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180101BCC(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 160);
    while ( v2 >= 0 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 160), v2 + 1, v2);
      if ( v3 == v2 )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 16));
  }
}
