/*
 * XREFs of ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18015883C
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180158AB8 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180158E14 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x180159228 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

__int64 __fastcall JsonRenderer::RenderString(__int64 a1, __int64 *a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  int v4; // r14d
  __int64 v5; // rsi
  unsigned int v6; // ebx
  char v7; // al
  __int64 v8; // rcx
  unsigned __int16 v9; // r8
  char v10; // al
  char v12; // [rsp+40h] [rbp+20h] BYREF

  v2 = *a2;
  v3 = a1 + 8;
  v4 = *((_DWORD *)a2 + 2);
  v12 = 34;
  JsonInternal::PodVector<char>::push_back(a1 + 8, &v12);
  v5 = 0LL;
  if ( v4 )
  {
    do
    {
      v6 = *(unsigned __int16 *)(v2 + 2 * v5);
      if ( v6 >= 0x20 )
      {
        if ( v6 >= 0x80 )
        {
          if ( v6 >= 0x800 )
          {
            v8 = (unsigned int)(v5 + 1);
            if ( (_DWORD)v8 == v4
              || v6 - 55296 > 0x3FF
              || (v9 = *(_WORD *)(v2 + 2 * v8), (unsigned __int16)(v9 + 9216) > 0x3FFu) )
            {
              v10 = (v6 >> 12) | 0xE0;
            }
            else
            {
              LODWORD(v5) = v5 + 1;
              v6 = (((v6 - 55296) << 10) | (v9 - 56320)) + 0x10000;
              v12 = (v6 >> 18) | 0xF0;
              JsonInternal::PodVector<char>::push_back(v3, &v12);
              v10 = (v6 >> 12) & 0x3F | 0x80;
            }
            v12 = v10;
            JsonInternal::PodVector<char>::push_back(v3, &v12);
            v7 = (v6 >> 6) & 0x3F | 0x80;
          }
          else
          {
            v7 = (v6 >> 6) | 0xC0;
          }
          v12 = v7;
          JsonInternal::PodVector<char>::push_back(v3, &v12);
          LOBYTE(v6) = v6 & 0x3F | 0x80;
        }
        else if ( v6 == 34 || v6 == 92 )
        {
          v12 = 92;
          JsonInternal::PodVector<char>::push_back(v3, &v12);
        }
        v12 = v6;
      }
      else
      {
        v12 = 92;
        switch ( v6 )
        {
          case 8u:
            JsonInternal::PodVector<char>::push_back(v3, &v12);
            v12 = 98;
            break;
          case 9u:
            JsonInternal::PodVector<char>::push_back(v3, &v12);
            v12 = 116;
            break;
          case 0xAu:
            JsonInternal::PodVector<char>::push_back(v3, &v12);
            v12 = 110;
            break;
          case 0xCu:
            JsonInternal::PodVector<char>::push_back(v3, &v12);
            v12 = 102;
            break;
          default:
            JsonInternal::PodVector<char>::push_back(v3, &v12);
            if ( v6 == 13 )
            {
              v12 = 114;
            }
            else
            {
              v12 = 117;
              JsonInternal::PodVector<char>::push_back(v3, &v12);
              v12 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int16)v6 >> 12];
              JsonInternal::PodVector<char>::push_back(v3, &v12);
              v12 = `JsonInternal::HexDigit'::`2'::digits[(v6 >> 8) & 0xF];
              JsonInternal::PodVector<char>::push_back(v3, &v12);
              v12 = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)v6 >> 4];
              JsonInternal::PodVector<char>::push_back(v3, &v12);
              v12 = `JsonInternal::HexDigit'::`2'::digits[v6 & 0xF];
            }
            break;
        }
      }
      JsonInternal::PodVector<char>::push_back(v3, &v12);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (_DWORD)v5 != v4 );
  }
  v12 = 34;
  return JsonInternal::PodVector<char>::push_back(v3, &v12);
}
