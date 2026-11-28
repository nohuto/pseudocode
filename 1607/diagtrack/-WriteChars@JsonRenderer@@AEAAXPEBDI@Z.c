/*
 * XREFs of ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180041328
 * Callers:
 *     ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18010BE00 (-RenderCustom@JsonRenderer@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x18010BE78 (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x18010BECC (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 * Callees:
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x180041E04 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

void __fastcall JsonRenderer::WriteChars(JsonRenderer *this, const char *a2, int a3)
{
  char *v4; // rsi
  int i; // ebx

  if ( a3 )
  {
    v4 = (char *)this + 8;
    for ( i = 0; i != a3; ++i )
      JsonInternal::PodVector<char>::push_back(v4, &a2[i]);
  }
}
