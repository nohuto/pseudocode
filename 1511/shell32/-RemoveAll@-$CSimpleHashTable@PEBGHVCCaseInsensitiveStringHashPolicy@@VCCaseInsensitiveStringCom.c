/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180046630
 * Callers:
 *     ??1?$CStringHashTable@HVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ @ 0x1800455E4 (--1-$CStringHashTable@HVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA.c)
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x18004768C (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 *     ??1?$CStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ @ 0x18004918C (--1-$CStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseIn.c)
 *     ??1?$CCaseInsensitiveStringHashTable@H@@QEAA@XZ @ 0x180221D10 (--1-$CCaseInsensitiveStringHashTable@H@@QEAA@XZ.c)
 *     ??1?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@XZ @ 0x180221D8C (--1-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCa.c)
 *     ??1?$CCaseInsensitiveStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@@QEAA@XZ @ 0x180221DE4 (--1-$CCaseInsensitiveStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSetti.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24 * i) == 1 )
      {
        *(_DWORD *)(v3 + 24 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
