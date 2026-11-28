/*
 * XREFs of ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180158AB8
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180158664 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180158E14 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801576A8 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180157B24 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1801587EC (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18015883C (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180158E14 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x180159228 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

void __fastcall JsonRenderer::RenderStructure(JsonRenderer *this, const struct JsonConstIterator *a2, char a3)
{
  char *v3; // rdi
  JsonBuilder *v7; // r9
  unsigned int Index; // r10d
  int v9; // r15d
  JsonBuilder *v10; // rcx
  _QWORD *v11; // r9
  int v12; // r10d
  __int64 v13; // rcx
  JsonBuilder *v14; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-18h]
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  char v17; // [rsp+70h] [rbp+30h] BYREF

  v3 = (char *)this + 8;
  v17 = a3 != 0 ? 123 : 91;
  JsonInternal::PodVector<char>::push_back((char *)this + 8, &v17);
  if ( JsonBuilder::CanIterateOver(*(JsonBuilder **)a2, a2) )
    Index = JsonBuilder::NextIndex(
              v7,
              *((_DWORD *)a2 + 2)
            + ((2 * (*(_DWORD *)(*(_QWORD *)v7 + 4LL * *((unsigned int *)a2 + 2) + 4) & 0xFFFFFFu) + 15) >> 2));
  v14 = v7;
  v15 = Index;
  v9 = 0;
  if ( JsonBuilder::CanIterateOver(v7, a2) )
    v9 = JsonBuilder::NextIndex(v10, *(_DWORD *)(*v11 + 4LL * *((unsigned int *)a2 + 2) + 8));
  if ( v12 != v9 )
  {
    *((_DWORD *)this + 13) += *((_DWORD *)this + 12);
    while ( 1 )
    {
      if ( *((_BYTE *)this + 56) )
        JsonRenderer::RenderNewline(this);
      if ( a3 )
      {
        v13 = *(_QWORD *)v14;
        v16[0] = *(_QWORD *)v14 + 4 * (v15 + 3LL);
        v16[1] = *(_DWORD *)(v13 + 4LL * v15 + 4) & 0xFFFFFF;
        JsonRenderer::RenderString((__int64)this, v16);
        v17 = 58;
        JsonInternal::PodVector<char>::push_back(v3, &v17);
        if ( *((_BYTE *)this + 56) )
        {
          v17 = 32;
          JsonInternal::PodVector<char>::push_back(v3, &v17);
        }
      }
      JsonRenderer::RenderValue(this, (const struct JsonConstIterator *)&v14);
      v15 = JsonBuilder::NextIndex(v14, v15);
      if ( v15 == v9 )
        break;
      v17 = 44;
      JsonInternal::PodVector<char>::push_back(v3, &v17);
    }
    *((_DWORD *)this + 13) -= *((_DWORD *)this + 12);
    if ( *((_BYTE *)this + 56) )
      JsonRenderer::RenderNewline(this);
  }
  v17 = a3 != 0 ? 125 : 93;
  JsonInternal::PodVector<char>::push_back(v3, &v17);
}
