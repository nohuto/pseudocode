/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x1801324A4
 * Callers:
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemAction@@@Z @ 0x18015CED4 (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_trait_ea_18015CED4.c)
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@@Z @ 0x18015CF9C (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_trait_ea_18015CF9C.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x180214DB0 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800EDFDC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800EF794 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x1801261E4 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18012DAB4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180132380 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::basic_ostream<unsigned short>::operator<<(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  std::locale *v3; // rax
  const struct std::locale::facet *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // r9
  int v7; // eax
  char v8; // dl
  __int64 v10; // r9
  int v11; // edx
  char v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+58h] [rbp-40h]
  __int64 *v14; // [rsp+60h] [rbp-38h] BYREF
  char v15; // [rsp+68h] [rbp-30h]
  char v16[40]; // [rsp+70h] [rbp-28h] BYREF
  int v18; // [rsp+B0h] [rbp+18h]
  char v19; // [rsp+B8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v14, a1);
  if ( v15 )
  {
    v3 = std::ios_base::getloc(v1 + *(int *)(*(_QWORD *)v1 + 4LL), (std::locale *)&v19);
    v4 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(v3);
    std::locale::~locale((std::locale *)&v19);
    try
    {
      v5 = *(_QWORD *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL) + 72);
      v12 = 0;
      v13 = v5;
      (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *))(*(_QWORD *)v4 + 72LL))(v4, v16, &v12);
      if ( v16[0] )
        v2 = 4;
      v18 = v2;
    }
    catch ( ... )
    {
      v10 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
      v11 = *(_DWORD *)(v10 + 16) | 4;
      if ( !*(_QWORD *)(v10 + 72) )
        LOBYTE(v11) = *(_BYTE *)(v10 + 16) | 4;
      std::ios_base::clear((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), v11, 1);
      v1 = a1;
      v2 = v18;
    }
  }
  v6 = v1 + *(int *)(*(_QWORD *)v1 + 4LL);
  if ( v2 )
  {
    v7 = v2 | *(_DWORD *)(v6 + 16);
    v8 = v7 | 4;
    if ( *(_QWORD *)(v6 + 72) )
      v8 = v7;
    std::ios_base::clear((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL)), v8, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry(&v14);
  return v1;
}
