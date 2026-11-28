/*
 * XREFs of ?SetSelectedIndex@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015C000
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCloudSuggestionMode@ImeCloudSuggestion@@YAJW4CloudSuggestionMode@1@@Z @ 0x1802484F8 (-SetCloudSuggestionMode@ImeCloudSuggestion@@YAJW4CloudSuggestionMode@1@@Z.c)
 *     ?SetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YAJ_N@Z @ 0x180248658 (-SetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion::SetSelectedIndex(
        SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion *this,
        unsigned int a2)
{
  __int64 v2; // rbp
  __int64 result; // rax
  unsigned int v5; // edi
  unsigned __int64 v6; // rcx
  char v7; // bl

  v2 = *((_QWORD *)this + 36);
  result = 0LL;
  if ( a2 != *(_DWORD *)(v2 + 8) )
  {
    v5 = 1;
    v6 = a2;
    if ( a2 )
    {
      v6 = a2 - 1;
      if ( a2 == 1 )
      {
        v7 = 1;
      }
      else
      {
        if ( a2 != 2 )
        {
          result = 2147549183LL;
          goto LABEL_12;
        }
        v7 = 1;
        v5 = 0;
      }
    }
    else
    {
      v7 = 0;
    }
    LOBYTE(v6) = v7;
    result = ImeCloudSuggestion::SetCloudSuggestionRegistryEnabled((ImeCloudSuggestion *)v6, a2);
    if ( (int)result >= 0 && v7 )
      result = ImeCloudSuggestion::SetCloudSuggestionMode(v5);
  }
LABEL_12:
  *(_DWORD *)(v2 + 8) = a2;
  return result;
}
