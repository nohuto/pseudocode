/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1802700C4
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027248C (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180274E5C (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1802C4B58 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x18026F170 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180270050 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x180276F8C (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1802C2DC4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::basic_ostream<unsigned short> *__fastcall std::basic_ostream<unsigned short>::operator<<(
        std::basic_ostream<unsigned short> *this,
        int _Val)
{
  std::basic_ostream<unsigned short> *v2; // rdi
  int v3; // ebx
  std::locale *v4; // rax
  const std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *v5; // r14
  __int64 v6; // rcx
  char *v7; // r9
  int v8; // edx
  char *v10; // r9
  int v11; // edx
  char v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+58h] [rbp-40h]
  std::basic_ostream<unsigned short>::sentry _Ok; // [rsp+60h] [rbp-38h] BYREF
  _BYTE v15[40]; // [rsp+70h] [rbp-28h] BYREF
  int _State; // [rsp+B0h] [rbp+18h]
  std::locale result; // [rsp+B8h] [rbp+20h] BYREF

  v2 = this;
  v3 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((std::ostream::sentry *)&_Ok, (std::ostream *)this);
  if ( _Ok._Ok )
  {
    v4 = std::ios_base::getloc((std::ios_base *)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL)], &result);
    v5 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(v4);
    std::locale::~locale(&result);
    try
    {
      v6 = *(_QWORD *)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL) + 72];
      v12 = 0;
      v13 = v6;
      ((void (__fastcall *)(const std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *, _BYTE *, char *))v5->do_put)(
        v5,
        v15,
        &v12);
      if ( v15[0] )
        v3 = 4;
      _State = v3;
    }
    catch ( ... )
    {
      v10 = &this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)];
      v11 = *((_DWORD *)v10 + 4) | 4;
      if ( !*((_QWORD *)v10 + 9) )
        v11 = *((_DWORD *)v10 + 4) | 4;
      std::ios_base::clear((std::ios_base *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)], v11, 1);
      v2 = this;
      v3 = _State;
    }
  }
  v7 = &v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL)];
  if ( v3 )
  {
    v8 = v3 | *((_DWORD *)v7 + 4) | 4;
    if ( *((_QWORD *)v7 + 9) )
      v8 = v3 | *((_DWORD *)v7 + 4);
    std::ios_base::clear((std::ios_base *)&v2->gap0[*(int *)(*(_QWORD *)v2->gap0 + 4LL)], v8, 0);
  }
  std::basic_ostream<unsigned short>::sentry::~sentry((std::ostream::sentry *)&_Ok);
  return v2;
}
