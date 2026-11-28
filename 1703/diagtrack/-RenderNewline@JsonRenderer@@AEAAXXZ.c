/*
 * XREFs of ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x18016B7A4
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18004C0B0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x18004BB38 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18004CBB4 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

void __fastcall JsonRenderer::RenderNewline(JsonRenderer *this)
{
  int v2; // edi
  char v3; // [rsp+30h] [rbp+8h] BYREF

  JsonRenderer::WriteChars(this, *((const char **)this + 3), *((_DWORD *)this + 8));
  v2 = 0;
  if ( *((_DWORD *)this + 11) )
  {
    v3 = 32;
    do
    {
      JsonInternal::PodVector<char>::push_back((__int64)this + 8, &v3);
      ++v2;
    }
    while ( v2 != *((_DWORD *)this + 11) );
  }
}
