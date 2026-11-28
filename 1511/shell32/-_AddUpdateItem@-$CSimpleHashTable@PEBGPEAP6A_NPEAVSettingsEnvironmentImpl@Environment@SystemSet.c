/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZPEAPEAP6A_N1@Z@Z @ 0x180049484
 * Callers:
 *     ?AddItem@?$CStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x180049128 (-AddItem@-$CStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVC.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180002400 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSett.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180049220 (-_RehashTable@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSetti.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        __int64 a2,
        const wchar_t **a3,
        _QWORD *a4)
{
  int v4; // edx
  void **v5; // rdi
  unsigned int v9; // ecx
  __int64 v10; // rax
  unsigned __int64 v12; // rdx
  unsigned int v13; // edx

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v12 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v12, 0x18uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 0x40u, 24 * v12, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v9 = *((_DWORD *)a1 + 1);
    if ( *(_DWORD *)a1 > v9 >> 1 )
    {
      v13 = 2 * v9 - 1;
    }
    else
    {
      if ( *((_DWORD *)a1 + 2) <= v9 >> 2 )
        goto LABEL_5;
      v13 = *((_DWORD *)a1 + 1);
    }
    v4 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           (__int64)a1,
           v13);
LABEL_5:
    if ( v4 >= 0 )
    {
      v10 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              (__int64)*v5,
              *((_DWORD *)a1 + 1),
              a3);
      if ( *(_DWORD *)v10 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v10 == 2 )
          --*((_DWORD *)a1 + 2);
        *(_QWORD *)(v10 + 8) = *a3;
        *(_QWORD *)(v10 + 16) = *a4;
        *(_DWORD *)v10 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
