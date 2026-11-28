/*
 * XREFs of ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180159030
 * Callers:
 *     ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x1801586D0 (-RenderCustom@JsonRenderer@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x180158744 (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 *     ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x180158790 (-RenderInt@JsonRenderer@@AEAAXAEB_J@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1801587EC (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 *     ?RenderUInt@JsonRenderer@@AEAAXAEB_K@Z @ 0x180158CF4 (-RenderUInt@JsonRenderer@@AEAAXAEB_K@Z.c)
 * Callees:
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x180159228 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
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
