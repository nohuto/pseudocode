/*
 * XREFs of ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003F6D0
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18003F1F0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18003F10C (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18003F960 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

__int64 __fastcall JsonRenderer::RenderString(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v3; // r12
  int v4; // r15d
  int v5; // edx
  __int64 v6; // rsi
  unsigned int v7; // r14d
  unsigned __int64 v8; // rdi
  int v9; // edx
  int v10; // edx
  __int64 result; // rax
  int v12; // edx
  char *v13; // rdx
  char v14; // al
  char v15; // al
  char v16; // [rsp+50h] [rbp+18h] BYREF

  v2 = a1 + 8;
  v3 = *a2;
  v4 = *((_DWORD *)a2 + 2);
  v5 = *(_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(a1 + 16) == v5 )
    JsonInternal::PodVector<char>::Grow(a1 + 8, v5 + 1);
  v6 = 0LL;
  *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 8))++ + *(_QWORD *)v2) = 34;
  if ( v4 )
  {
    v7 = 1;
    while ( 1 )
    {
      v8 = *(unsigned __int16 *)(v3 + 2 * v6);
      if ( (unsigned int)v8 >= 0x20 )
      {
        if ( (unsigned int)v8 < 0x80 )
        {
          if ( (_DWORD)v8 == 34 || (_DWORD)v8 == 92 )
          {
            v12 = *(_DWORD *)(v2 + 12);
            if ( *(_DWORD *)(v2 + 8) == v12 )
              JsonInternal::PodVector<char>::Grow(v2, v12 + 1);
            *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 8))++ + *(_QWORD *)v2) = 92;
          }
          v9 = *(_DWORD *)(v2 + 12);
          if ( *(_DWORD *)(v2 + 8) == v9 )
            JsonInternal::PodVector<char>::Grow(v2, v9 + 1);
          *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 8))++ + *(_QWORD *)v2) = v8;
          goto LABEL_12;
        }
        if ( (unsigned int)v8 >= 0x800 )
        {
          if ( v7 == v4
            || (unsigned int)(v8 - 55296) > 0x3FF
            || (unsigned __int16)(*(_WORD *)(v3 + 2LL * v7) + 9216) > 0x3FFu )
          {
            v15 = ((unsigned int)v8 >> 12) | 0xE0;
          }
          else
          {
            v6 = (unsigned int)(v6 + 1);
            ++v7;
            LODWORD(v8) = ((((_DWORD)v8 - 55296) << 10) | (*(unsigned __int16 *)(v3 + 2 * v6) - 56320)) + 0x10000;
            v16 = ((unsigned int)v8 >> 18) | 0xF0;
            JsonInternal::PodVector<char>::push_back(v2, &v16);
            v15 = ((unsigned int)v8 >> 12) & 0x3F | 0x80;
          }
          v16 = v15;
          JsonInternal::PodVector<char>::push_back(v2, &v16);
          v14 = ((unsigned int)v8 >> 6) & 0x3F | 0x80;
        }
        else
        {
          v14 = ((unsigned int)v8 >> 6) | 0xC0;
        }
        v16 = v14;
        JsonInternal::PodVector<char>::push_back(v2, &v16);
        v16 = v8 & 0x3F | 0x80;
        goto LABEL_39;
      }
      v16 = 92;
      switch ( (_DWORD)v8 )
      {
        case 8:
          JsonInternal::PodVector<char>::push_back(v2, &v16);
          v16 = 98;
          goto LABEL_39;
        case 9:
          JsonInternal::PodVector<char>::push_back(v2, &v16);
          v16 = 116;
          goto LABEL_39;
        case 0xA:
          JsonInternal::PodVector<char>::push_back(v2, &v16);
          v16 = 110;
          goto LABEL_39;
      }
      if ( (_DWORD)v8 == 12 )
        break;
      if ( (_DWORD)v8 == 13 )
      {
        JsonInternal::PodVector<char>::push_back(v2, &v16);
        v16 = 114;
LABEL_39:
        v13 = &v16;
        goto LABEL_40;
      }
      JsonInternal::PodVector<char>::push_back(v2, &v16);
      v16 = 117;
      JsonInternal::PodVector<char>::push_back(v2, &v16);
      JsonInternal::PodVector<char>::push_back(v2, &a0123456789abcd_1[(unsigned __int16)v8 >> 12]);
      JsonInternal::PodVector<char>::push_back(v2, &a0123456789abcd_1[(v8 >> 8) & 0xF]);
      JsonInternal::PodVector<char>::push_back(v2, &a0123456789abcd_1[(unsigned __int8)v8 >> 4]);
      v13 = &a0123456789abcd_1[v8 & 0xF];
LABEL_40:
      JsonInternal::PodVector<char>::push_back(v2, v13);
LABEL_12:
      v6 = (unsigned int)(v6 + 1);
      ++v7;
      if ( (_DWORD)v6 == v4 )
        goto LABEL_13;
    }
    JsonInternal::PodVector<char>::push_back(v2, &v16);
    v16 = 102;
    goto LABEL_39;
  }
LABEL_13:
  v10 = *(_DWORD *)(v2 + 12);
  if ( *(_DWORD *)(v2 + 8) == v10 )
    JsonInternal::PodVector<char>::Grow(v2, v10 + 1);
  result = *(_QWORD *)v2;
  *(_BYTE *)((unsigned int)(*(_DWORD *)(v2 + 8))++ + *(_QWORD *)v2) = 34;
  return result;
}
