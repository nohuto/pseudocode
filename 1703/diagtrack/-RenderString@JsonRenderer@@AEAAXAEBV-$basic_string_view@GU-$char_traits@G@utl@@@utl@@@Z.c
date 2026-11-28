/*
 * XREFs of ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004BBA0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18004C0B0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004CB80 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18004CBB4 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

__int64 __fastcall JsonRenderer::RenderString(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 v3; // r12
  int v4; // r15d
  int v5; // edx
  __int64 v6; // rsi
  unsigned int v7; // r14d
  unsigned int v8; // edi
  int v9; // edx
  int v10; // edx
  __int64 result; // rax
  int v12; // edx
  char v13; // al
  char v14; // al
  char v15; // [rsp+50h] [rbp+18h] BYREF

  v2 = (__int64 *)(a1 + 8);
  v3 = *a2;
  v4 = *((_DWORD *)a2 + 2);
  v5 = *(_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(a1 + 16) == v5 )
    JsonInternal::PodVector<char>::Grow(a1 + 8, (unsigned int)(v5 + 1));
  v6 = 0LL;
  *(_BYTE *)((unsigned int)(*((_DWORD *)v2 + 2))++ + *v2) = 34;
  if ( v4 )
  {
    v7 = 1;
    do
    {
      v8 = *(unsigned __int16 *)(v3 + 2 * v6);
      if ( v8 < 0x20 )
      {
        v15 = 92;
        switch ( v8 )
        {
          case 0xAu:
            JsonInternal::PodVector<char>::push_back(v2, &v15);
            v15 = 110;
            break;
          case 8u:
            JsonInternal::PodVector<char>::push_back(v2, &v15);
            v15 = 98;
            break;
          case 9u:
            JsonInternal::PodVector<char>::push_back(v2, &v15);
            v15 = 116;
            break;
          case 0xCu:
            JsonInternal::PodVector<char>::push_back(v2, &v15);
            v15 = 102;
            break;
          default:
            JsonInternal::PodVector<char>::push_back(v2, &v15);
            if ( v8 == 13 )
            {
              v15 = 114;
            }
            else
            {
              v15 = 117;
              JsonInternal::PodVector<char>::push_back(v2, &v15);
              v15 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int16)v8 >> 12];
              JsonInternal::PodVector<char>::push_back(v2, &v15);
              v15 = `JsonInternal::HexDigit'::`2'::digits[(v8 >> 8) & 0xF];
              JsonInternal::PodVector<char>::push_back(v2, &v15);
              v15 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)v8 >> 4];
              JsonInternal::PodVector<char>::push_back(v2, &v15);
              v15 = `JsonInternal::HexDigit'::`2'::digits[v8 & 0xF];
            }
            break;
        }
      }
      else
      {
        if ( v8 < 0x80 )
        {
          if ( v8 == 92 || v8 == 34 )
          {
            v12 = *((_DWORD *)v2 + 3);
            if ( *((_DWORD *)v2 + 2) == v12 )
              JsonInternal::PodVector<char>::Grow(v2, (unsigned int)(v12 + 1));
            *(_BYTE *)((unsigned int)(*((_DWORD *)v2 + 2))++ + *v2) = 92;
          }
          v9 = *((_DWORD *)v2 + 3);
          if ( *((_DWORD *)v2 + 2) == v9 )
            JsonInternal::PodVector<char>::Grow(v2, (unsigned int)(v9 + 1));
          *(_BYTE *)((unsigned int)(*((_DWORD *)v2 + 2))++ + *v2) = v8;
          goto LABEL_12;
        }
        if ( v8 >= 0x800 )
        {
          if ( v7 == v4 || v8 - 55296 > 0x3FF || (unsigned __int16)(*(_WORD *)(v3 + 2LL * v7) + 9216) > 0x3FFu )
          {
            v14 = (v8 >> 12) | 0xE0;
          }
          else
          {
            v6 = (unsigned int)(v6 + 1);
            ++v7;
            v8 = (((v8 - 55296) << 10) | (*(unsigned __int16 *)(v3 + 2 * v6) - 56320)) + 0x10000;
            v15 = (v8 >> 18) | 0xF0;
            JsonInternal::PodVector<char>::push_back(v2, &v15);
            v14 = (v8 >> 12) & 0x3F | 0x80;
          }
          v15 = v14;
          JsonInternal::PodVector<char>::push_back(v2, &v15);
          v13 = (v8 >> 6) & 0x3F | 0x80;
        }
        else
        {
          v13 = (v8 >> 6) | 0xC0;
        }
        v15 = v13;
        JsonInternal::PodVector<char>::push_back(v2, &v15);
        v15 = v8 & 0x3F | 0x80;
      }
      JsonInternal::PodVector<char>::push_back(v2, &v15);
LABEL_12:
      v6 = (unsigned int)(v6 + 1);
      ++v7;
    }
    while ( (_DWORD)v6 != v4 );
  }
  v10 = *((_DWORD *)v2 + 3);
  if ( *((_DWORD *)v2 + 2) == v10 )
    JsonInternal::PodVector<char>::Grow(v2, (unsigned int)(v10 + 1));
  result = *v2;
  *(_BYTE *)((unsigned int)(*((_DWORD *)v2 + 2))++ + *v2) = 34;
  return result;
}
