/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180002400
 * Callers:
 *     ?UseAlternateText@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x180047350 (-UseAlternateText@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 *     ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x1800474D0 (-IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x180047A00 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZPEAPEAP6A_N1@Z@Z @ 0x180049484 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSet.c)
 *     ?IsAccessible@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x180568850 (-IsAccessible@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const wchar_t **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  int v11; // ecx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  int v14; // edi
  int v15; // eax
  unsigned int v17; // ebx
  wchar_t Destination[264]; // [rsp+30h] [rbp-248h] BYREF

  wcsncpy_s(Destination, 0x104uLL, *a3, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = -1LL;
  do
    ++v6;
  while ( Destination[v6] );
  CharLowerBuffW(Destination, v6);
  v7 = -1LL;
  v8 = 314159269;
  do
    ++v7;
  while ( Destination[v7] );
  v9 = 0LL;
  v10 = 2 * v7;
  if ( v10 )
  {
    do
    {
      v11 = *((unsigned __int8 *)Destination + v9++);
      v8 ^= (v8 >> 2) + 2080 * v8 + v11;
    }
    while ( v9 < v10 );
  }
  v12 = v8 & 0x7FFFFFFF;
  if ( a2 == 481 )
    v13 = v12 % 0x1E1;
  else
    v13 = v12 % a2;
  v14 = -1;
  while ( 1 )
  {
    v15 = *(_DWORD *)(a1 + 24LL * v13);
    if ( v15 == 2 && v14 == -1 )
    {
      v14 = v13;
      goto LABEL_15;
    }
    if ( !v15 )
      break;
LABEL_15:
    if ( v15 == 1 && CompareStringOrdinal(*(LPCWCH *)(a1 + 24LL * v13 + 8), -1, *a3, -1, 1) == 2 )
      return a1 + 24LL * v13;
    v17 = v13 + 1;
    if ( a2 == 481 )
      v13 = v17 % 0x1E1;
    else
      v13 = v17 % a2;
  }
  if ( v14 != -1 )
    v13 = v14;
  return a1 + 24LL * v13;
}
