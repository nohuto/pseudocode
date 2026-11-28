/*
 * XREFs of ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x18010BECC
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1800414A0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?WriteChars@JsonRenderer@@AEAAXPEBDI@Z @ 0x180041328 (-WriteChars@JsonRenderer@@AEAAXPEBDI@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x180041E04 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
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
