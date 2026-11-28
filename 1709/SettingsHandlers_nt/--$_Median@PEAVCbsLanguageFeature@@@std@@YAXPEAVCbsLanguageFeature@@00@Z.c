/*
 * XREFs of ??$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18011FC4C
 * Callers:
 *     ??$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA?AU?$pair@PEAVCbsLanguageFeature@@PEAV1@@0@PEAVCbsLanguageFeature@@0@Z @ 0x180120334 (--$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA-AU-$pair@PEAVCbsLanguageFeature@@PEAV1@.c)
 * Callees:
 *     ??$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18011FB28 (--$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 */

__int64 __fastcall std::_Median<CbsLanguageFeature *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbp

  v4 = a3;
  v5 = (a3 - a1) / 48;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) / 8;
    v7 = 48 * v6;
    v8 = 96 * v6;
    v9 = 48 * v6 + a1;
    std::_Med3<CbsLanguageFeature *>(a1, v9, 96 * v6 + a1);
    std::_Med3<CbsLanguageFeature *>(a2 - v7, a2, v7 + a2);
    std::_Med3<CbsLanguageFeature *>(v4 - v8, v4 - v7, v4);
    a3 = v4 - v7;
    a1 = v9;
  }
  return std::_Med3<CbsLanguageFeature *>(a1, a2, a3);
}
