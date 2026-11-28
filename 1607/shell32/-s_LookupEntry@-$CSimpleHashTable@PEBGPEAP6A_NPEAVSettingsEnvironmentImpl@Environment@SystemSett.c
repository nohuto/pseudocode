/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180036E9C
 * Callers:
 *     ?UseAlternateText@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x180015210 (-UseAlternateText@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 *     ?IsAccessible@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x180033170 (-IsAccessible@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZPEAPEAP6A_N1@Z@Z @ 0x18003568C (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSet.c)
 * Callees:
 *     ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x1800359B4 (-CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z.c)
 *     ?CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z @ 0x18003A6A0 (-CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const wchar_t **a3)
{
  __int64 v6; // rbx
  unsigned int v7; // ebx
  int v8; // edi
  int v9; // eax
  wchar_t Destination[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = -1LL;
  wcsncpy_s(Destination, 0x104uLL, *a3, 0xFFFFFFFFFFFFFFFFuLL);
  do
    ++v6;
  while ( Destination[v6] );
  CharLowerBuffW(Destination, v6);
  v7 = CStringHashPolicy::CalculateHashKey(Destination, a2);
  v8 = -1;
  while ( 1 )
  {
    v9 = *(_DWORD *)(a1 + 24LL * v7);
    if ( v9 == 2 && v8 == -1 )
    {
      v8 = v7;
      goto LABEL_9;
    }
    if ( !v9 )
      break;
LABEL_9:
    if ( v9 == 1 && CCaseInsensitiveStringCompare::CompareKey(*(const WCHAR **)(a1 + 24LL * v7 + 8), *a3) )
      return a1 + 24LL * v7;
    v7 = (v7 + 1) % a2;
  }
  if ( v8 != -1 )
    v7 = v8;
  return a1 + 24LL * v7;
}
