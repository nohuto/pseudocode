/*
 * XREFs of ?GetPinyinIndex@DoublePinyinSchemeSerializer@TaihangCore@@CAHPEBG@Z @ 0x180275664
 * Callers:
 *     ?ValidateDpxSchemeDefinition@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBUDpxSchemeDefinition@2@@Z @ 0x180275704 (-ValidateDpxSchemeDefinition@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBUDpxSchemeDefiniti.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TaihangCore::DoublePinyinSchemeSerializer::GetPinyinIndex(char *a1)
{
  const unsigned __int16 * near **v2; // rax
  unsigned int i; // edx
  const unsigned __int16 * near *v4; // r8
  int v5; // r10d
  int v6; // ecx

  v2 = &TaihangCore::c_rgStandardPinyins;
  for ( i = 0; ; ++i )
  {
    v4 = *v2;
    do
    {
      v5 = *(unsigned __int16 *)((char *)v4 + a1 - (char *)*v2);
      v6 = *(unsigned __int16 *)v4 - v5;
      if ( v6 )
        break;
      v4 = (const unsigned __int16 * near *)((char *)v4 + 2);
    }
    while ( v5 );
    if ( !v6 )
      break;
    if ( (__int64)++v2 >= (__int64)&CHX_MTF_DS::CHINESE_AMPM )
      return 0xFFFFFFFFLL;
  }
  return i;
}
