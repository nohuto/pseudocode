/*
 * XREFs of ?_EncodeWord@Base57Encoder@@CAJ_KHPEAG@Z @ 0x180212380
 * Callers:
 *     ?Encode@Base57Encoder@@SAJHPEBEHPEAG@Z @ 0x18021219C (-Encode@Base57Encoder@@SAJHPEBEHPEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004E6BC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
 */

__int64 __fastcall Base57Encoder::_EncodeWord(unsigned __int64 a1, int a2, unsigned __int16 *a3)
{
  __int64 v3; // r15
  unsigned int v4; // edi
  _QWORD *v6; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  size_t v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = a2;
  v4 = 0;
  WORD1(v12) = 0;
  v6 = &Base57Encoder::s_rgnPowersOf57;
  while ( 1 )
  {
    LOWORD(v12) = a0123456789abcd[a1 / *v6 % 0x39];
    v8 = StringCchCatW(a3, v3, &v12);
    v9 = v8;
    if ( v8 < 0 )
      break;
    ++v4;
    ++v6;
    if ( v4 >= 0xB )
      goto LABEL_8;
  }
  v10 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v9;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_2ce4dd792cf53d30c0f0f8212d31a95b_Traceguids, v8);
LABEL_8:
    v10 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control && (*(_BYTE *)(v10 + 28) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(v10 + 16), 0x10u, &WPP_2ce4dd792cf53d30c0f0f8212d31a95b_Traceguids, v9);
  return v9;
}
