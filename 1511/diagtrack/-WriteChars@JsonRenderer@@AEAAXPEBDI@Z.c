/*
 * XREFs of ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180078680
 * Callers:
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x1800785C8 (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 *     ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x18007861C (-RenderInt@JsonRenderer@@AEAAXAEB_J@Z.c)
 *     ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x1800FEDB4 (-RenderCustom@JsonRenderer@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1800FEE30 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 * Callees:
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18003F960 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

void __fastcall JsonRenderer::WriteChars(JsonRenderer *this, const char *a2, int a3)
{
  char *v4; // rsi
  int i; // ebx

  if ( a3 )
  {
    v4 = (char *)this + 8;
    for ( i = 0; i != a3; ++i )
      JsonInternal::PodVector<char>::push_back((__int64)v4, (char *)&a2[i]);
  }
}
