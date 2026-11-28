/*
 * XREFs of TaihangCore::UdxInitEntry @ 0x18022F48C
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z @ 0x18022DE4C (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 *     TaihangCore::GetMappedFuzzyChar @ 0x18022E780 (TaihangCore--GetMappedFuzzyChar.c)
 *     ?IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z @ 0x180231150 (-IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z.c)
 */

void *__fastcall TaihangCore::UdxInitEntry(__int64 a1, unsigned __int16 *a2, int a3, const void *a4, void *Src)
{
  __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  char MappedFuzzyChar; // al
  char v11; // al
  _FILETIME FileTime; // [rsp+20h] [rbp-48h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-40h] BYREF

  v7 = a3;
  LODWORD(v8) = 0;
  *(_BYTE *)(a1 + 4) = TaihangCore::GetMappedFuzzyChar(*a2);
  if ( (int)v7 > 1 )
    MappedFuzzyChar = TaihangCore::GetMappedFuzzyChar(*(_WORD *)(v9 + 2));
  else
    MappedFuzzyChar = 0;
  *(_BYTE *)(a1 + 5) = MappedFuzzyChar;
  if ( (int)v7 > 2 )
    v11 = TaihangCore::GetMappedFuzzyChar(*(_WORD *)(v9 + 4));
  else
    v11 = 0;
  *(_BYTE *)(a1 + 6) = v11;
  *(_BYTE *)(a1 + 7) = 0;
  if ( (unsigned __int8)TaihangCore::VelocityDelegate::IsFeatureEnabled() )
    *(_WORD *)(a1 + 8) = 1024;
  else
    *(_WORD *)(a1 + 8) = 1228;
  *(_BYTE *)(a1 + 10) = v7;
  *(_BYTE *)(a1 + 11) = 90;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
    v8 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
  *(_DWORD *)a1 = v8;
  memcpy_0((void *)(a1 + 12), a4, 2 * (int)v7);
  return memcpy_0((void *)(a1 + 12 + 2 * v7), Src, 2 * (int)v7);
}
