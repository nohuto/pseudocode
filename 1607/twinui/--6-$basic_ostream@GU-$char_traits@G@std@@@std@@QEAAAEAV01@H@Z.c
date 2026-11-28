/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x1803C2B78
 * Callers:
 *     ??$_Copy_impl@PEBHV?$ostream_iterator@HGU?$char_traits@G@std@@@std@@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@PEBH0V10@@Z @ 0x1803B7860 (--$_Copy_impl@PEBHV-$ostream_iterator@HGU-$char_traits@G@std@@@std@@@std@@YA-AV-$ostream_iterato.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1801ABF94 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180373378 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180379C88 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x18037A370 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1803C0788 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1803C23C4 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::basic_ostream<unsigned short>::operator<<(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  std::locale *v3; // rax
  const struct std::locale::facet *v4; // r14
  __int64 v5; // rcx
  char v7; // [rsp+50h] [rbp-48h] BYREF
  __int64 v8; // [rsp+58h] [rbp-40h]
  __int64 *v9; // [rsp+60h] [rbp-38h] BYREF
  char v10; // [rsp+68h] [rbp-30h]
  char v11[40]; // [rsp+70h] [rbp-28h] BYREF
  int v14; // [rsp+B0h] [rbp+18h]
  char v16; // [rsp+B8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v9, a1);
  if ( v10 )
  {
    v3 = std::ios_base::getloc(v1 + *(int *)(*(_QWORD *)v1 + 4LL), (std::locale *)&v16);
    v4 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(v3);
    std::locale::~locale((std::locale *)&v16);
    try
    {
      v5 = *(_QWORD *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL) + 72);
      v7 = 0;
      v8 = v5;
      (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *))(*(_QWORD *)v4 + 72LL))(v4, v11, &v7);
      if ( v11[0] )
        v2 = 4;
      v14 = v2;
    }
    catch ( ... )
    {
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4, 1);
      v1 = a1;
      v2 = v14;
    }
  }
  std::basic_ios<unsigned short>::setstate(v1 + *(int *)(*(_QWORD *)v1 + 4LL), v2, 0);
  std::basic_ostream<unsigned short>::sentry::~sentry(&v9);
  return v1;
}
