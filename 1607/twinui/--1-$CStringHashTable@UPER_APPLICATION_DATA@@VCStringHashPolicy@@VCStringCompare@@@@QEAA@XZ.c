/*
 * XREFs of ??1?$CStringHashTable@UPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x18028C978
 * Callers:
 *     _CApplicationManager::CApplicationManager_::_1_::dtor$23 @ 0x1801EFB37 (_CApplicationManager--CApplicationManager_--_1_--dtor$23.c)
 *     _CApplicationManager::_CApplicationManager_::_1_::dtor$23 @ 0x18028D210 (_CApplicationManager--_CApplicationManager_--_1_--dtor$23.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18028C888 (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180290FB0 (-RemoveAll@-$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringHashTable<PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare>::~CStringHashTable<PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare>(
        __int64 a1)
{
  int v2; // ecx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = &v6;
  v2 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 4) )
        break;
      v4 = *(_QWORD *)(a1 + 16) + 48 * v3;
      if ( *(_DWORD *)v4 == 1 )
        v2 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
               (__int64)&v7,
               (LPVOID *)(v4 + 8));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  return CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
