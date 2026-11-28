/*
 * XREFs of ?RemoveAll@?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAXXZ @ 0x1800E61AC
 * Callers:
 *     ??1?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1800E6240 (--1-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@AEBQEBGAEAPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x1800D9588 (--$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@-$CSimpleHashTable@PEBGPEAP6A_NPEA.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800E62CC (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStri.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::RemoveAll(
        __int64 a1)
{
  bool v1; // zf
  int v3; // edx
  __int64 v5; // rdi
  __int64 v6; // rax
  char v7; // [rsp+20h] [rbp-28h] BYREF
  char *v8; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 16) == 0LL;
  v8 = &v7;
  v3 = 1;
  if ( !v1 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 4) )
        break;
      v6 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v3 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
               (__int64)&v8,
               (LPVOID *)(v6 + 8 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v3 );
  }
  return CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
