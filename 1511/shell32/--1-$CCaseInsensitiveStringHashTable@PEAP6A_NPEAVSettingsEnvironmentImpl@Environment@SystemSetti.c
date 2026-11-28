/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@@QEAA@XZ @ 0x180221DE4
 * Callers:
 *     sub_180187386 @ 0x180187386 (sub_180187386.c)
 *     sub_180187399 @ 0x180187399 (sub_180187399.c)
 *     sub_1801873AC @ 0x1801873AC (sub_1801873AC.c)
 *     sub_18018753A @ 0x18018753A (sub_18018753A.c)
 *     sub_18018754D @ 0x18018754D (sub_18018754D.c)
 *     sub_180187560 @ 0x180187560 (sub_180187560.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180046630 (-RemoveAll@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCom.c)
 *     ??$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@AEBQEBGAEAPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x1800D9588 (--$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@-$CSimpleHashTable@PEBGPEAP6A_NPEA.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCaseInsensitiveStringHashTable<bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *)>::~CCaseInsensitiveStringHashTable<bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *)>(
        __int64 a1)
{
  int v2; // ecx
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = &v5;
  v2 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 4) )
        break;
      v4 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
               (__int64)&v6,
               (LPVOID *)(v4 + 8 + 24 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
