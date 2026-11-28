/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x1802687C0
 * Callers:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1802686B8 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18001D3C4 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x1802621E8 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x180266144 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180268204 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1802774C0 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x180279B00 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::basic_ostream<unsigned short>::operator<<(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  std::locale *v3; // rax
  const struct std::locale::facet *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // r8
  char v8; // [rsp+50h] [rbp-48h] BYREF
  __int64 v9; // [rsp+58h] [rbp-40h]
  __int64 *v10; // [rsp+60h] [rbp-38h] BYREF
  char v11; // [rsp+68h] [rbp-30h]
  char v12[40]; // [rsp+70h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+B0h] [rbp+18h]
  char v17; // [rsp+B8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v10, a1);
  if ( v11 )
  {
    v3 = (std::locale *)std::ios_base::getloc(v1 + *(int *)(*(_QWORD *)v1 + 4LL), &v17);
    v4 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(v3);
    std::locale::~locale((std::locale *)&v17);
    try
    {
      v5 = *(_QWORD *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL) + 72);
      v8 = 0;
      v9 = v5;
      (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *))(*(_QWORD *)v4 + 72LL))(v4, v12, &v8);
      if ( v12[0] )
        v2 = 4;
      v15 = v2;
    }
    catch ( ... )
    {
      LOBYTE(v6) = 1;
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v6);
      v1 = a1;
      v2 = v15;
    }
  }
  std::basic_ios<unsigned short>::setstate(v1 + *(int *)(*(_QWORD *)v1 + 4LL), v2, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(&v10);
  return v1;
}
