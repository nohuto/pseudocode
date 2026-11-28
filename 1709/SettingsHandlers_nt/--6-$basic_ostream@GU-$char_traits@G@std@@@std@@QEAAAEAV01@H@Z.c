/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x1800F04BC
 * Callers:
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemAction@@@Z @ 0x180117A6C (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@@Z @ 0x180117B2C (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_trait_ea_180117B2C.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1801D2F34 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1800189A4 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x1800E45D8 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1800EBB88 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1800EBBDC (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1800F0398 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18011B314 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::basic_ostream<unsigned short>::operator<<(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  const struct std::locale::facet *v3; // r14
  __int64 v4; // rcx
  __int64 v5; // r9
  int v6; // edx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  char v11; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+58h] [rbp-40h]
  __int64 *v13; // [rsp+60h] [rbp-38h] BYREF
  char v14; // [rsp+68h] [rbp-30h]
  char v15[40]; // [rsp+70h] [rbp-28h] BYREF
  int v17; // [rsp+B0h] [rbp+18h]
  char v18; // [rsp+B8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v13, a1);
  if ( v14 )
  {
    std::locale::locale((std::locale *)&v18, *(const struct std::locale **)(*(int *)(*(_QWORD *)v1 + 4LL) + v1 + 64));
    v3 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>((std::locale *)&v18);
    std::locale::~locale((std::locale *)&v18);
    try
    {
      v4 = *(_QWORD *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL) + 72);
      v11 = 0;
      v12 = v4;
      (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *))(*(_QWORD *)v3 + 72LL))(v3, v15, &v11);
      if ( v15[0] )
        v2 = 4;
      v17 = v2;
    }
    catch ( ... )
    {
      v8 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
      v9 = *(_DWORD *)(v8 + 16) | 4;
      if ( !*(_QWORD *)(v8 + 72) )
        LOBYTE(v9) = *(_BYTE *)(v8 + 16) | 4;
      v10 = v9 & 0x17;
      *(_DWORD *)(v8 + 16) = v10;
      if ( (v10 & *(_DWORD *)(v8 + 20)) != 0 )
        throw;
      v1 = a1;
      v2 = v17;
    }
  }
  v5 = v1 + *(int *)(*(_QWORD *)v1 + 4LL);
  if ( v2 )
  {
    v6 = v2 | *(_DWORD *)(v5 + 16) | 4;
    if ( *(_QWORD *)(v5 + 72) )
      v6 = v2 | *(_DWORD *)(v5 + 16);
    std::ios_base::clear((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL)), v6, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v13);
  return v1;
}
