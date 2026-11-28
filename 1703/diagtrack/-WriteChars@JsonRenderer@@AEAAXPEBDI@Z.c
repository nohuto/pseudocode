/*
 * XREFs of ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x18004BB38
 * Callers:
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x18004C05C (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 *     ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x1800CB694 (-RenderInt@JsonRenderer@@AEAAXAEB_J@Z.c)
 *     ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18016B730 (-RenderCustom@JsonRenderer@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x18016B7A4 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 * Callees:
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004CB80 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 */

void __fastcall JsonRenderer::WriteChars(JsonRenderer *this, const char *a2, int a3)
{
  char *v4; // rbx
  __int64 v6; // rdi
  int v7; // edx
  char v8; // al

  if ( a3 )
  {
    v4 = (char *)this + 8;
    v6 = 0LL;
    do
    {
      v7 = *((_DWORD *)v4 + 3);
      if ( *((_DWORD *)v4 + 2) == v7 )
        JsonInternal::PodVector<char>::Grow(v4, (unsigned int)(v7 + 1));
      v8 = a2[v6];
      v6 = (unsigned int)(v6 + 1);
      *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = v8;
    }
    while ( (_DWORD)v6 != a3 );
  }
}
