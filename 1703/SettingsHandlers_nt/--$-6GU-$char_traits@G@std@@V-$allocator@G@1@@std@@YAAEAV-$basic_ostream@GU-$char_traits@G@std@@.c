/*
 * XREFs of ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18011C184
 * Callers:
 *     ?GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x180146F54 (-GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801ECD14 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021EC18 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x180240E94 (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 *     ??$DelimitedStringFromItems@V?$StringIteratorAdaptor@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@Details@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$StringIteratorAdaptor@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@Details@@0G@Z @ 0x180244E80 (--$DelimitedStringFromItems@V-$StringIteratorAdaptor@V-$_Vector_const_iterator@V-$_Vector_val@U-.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800EDFDC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18012DAB4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180132380 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z @ 0x18016275C (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QEAAGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<unsigned short>(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  __int64 v3; // rbx
  int v4; // edi
  unsigned __int64 v5; // r15
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  char v11; // dl
  __int64 v13; // r9
  int v14; // edx
  _BYTE v15[64]; // [rsp+28h] [rbp-40h] BYREF
  int v17; // [rsp+78h] [rbp+10h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v17 = 0;
  v5 = a2[2];
  v6 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 40);
  if ( v6 <= 0 || v6 <= v5 )
    v7 = 0LL;
  else
    v7 = v6 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry(v15, a1);
  if ( v15[8] )
  {
    try
    {
      if ( (*(_DWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 24) & 0x1C0) != 0x40 )
      {
        while ( v7 )
        {
          if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                   *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72),
                                   *(unsigned __int16 *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 88)) == 0xFFFF )
          {
            v4 = 4;
            v17 = 4;
            goto LABEL_16;
          }
          --v7;
        }
      }
      if ( v2[3] >= 8uLL )
        v2 = (_QWORD *)*v2;
      v8 = *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72);
      if ( (*(__int64 (__fastcall **)(__int64, _QWORD *, unsigned __int64))(*(_QWORD *)v8 + 72LL))(v8, v2, v5) == v5 )
      {
LABEL_16:
        while ( v7 )
        {
          if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(
                                   *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72),
                                   *(unsigned __int16 *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 88)) == 0xFFFF )
          {
            v4 |= 4u;
            goto LABEL_19;
          }
          --v7;
        }
      }
      else
      {
        v4 = 4;
LABEL_19:
        v17 = v4;
      }
      *(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 40) = 0LL;
    }
    catch ( ... )
    {
      v13 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
      v14 = *(_DWORD *)(v13 + 16) | 4;
      if ( !*(_QWORD *)(v13 + 72) )
        LOBYTE(v14) = *(_BYTE *)(v13 + 16) | 4;
      std::ios_base::clear((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), v14, 1);
      v3 = a1;
      v4 = v17;
    }
  }
  else
  {
    v4 = 4;
  }
  v9 = v3 + *(int *)(*(_QWORD *)v3 + 4LL);
  if ( v4 )
  {
    v10 = v4 | *(_DWORD *)(v9 + 16);
    v11 = v10 | 4;
    if ( *(_QWORD *)(v9 + 72) )
      v11 = v10;
    std::ios_base::clear((std::ios_base *)v9, v11, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(v15);
  return v3;
}
