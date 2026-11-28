/*
 * XREFs of std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__CHX_MTF_DS::UDPEntry_ @ 0x1802765D8
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180277AE4 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012C50C (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z @ 0x18012C568 (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180132348 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132448 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator() @ 0x180279118 (_lambda_8928ee7baee0cda23cefd639ef7a4d9d_--operator().c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__CHX_MTF_DS::UDPEntry_(
        struct CHX_MTF_DS::UDPEntry *a1,
        struct CHX_MTF_DS::UDPEntry *a2)
{
  struct CHX_MTF_DS::UDPEntry *i; // rdi
  __int64 v5; // r12
  CHX_MTF_DS::UDPEntry *v6; // rbx
  CHX_MTF_DS::UDPEntry *v7; // rax
  __int64 v8; // rcx
  struct CHX_MTF_DS::UDPEntry *j; // rbx
  struct CHX_MTF_DS::UDPEntry *v10; // rcx
  const struct CHX_MTF_DS::UDPEntry *k; // r15
  CHX_MTF_DS::UDPEntry *v12; // rbx
  CHX_MTF_DS::UDPEntry *v13; // rax
  __int64 v14; // rcx
  char v15; // al
  _BYTE v16[120]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v17[128]; // [rsp+B0h] [rbp-50h] BYREF
  void *v18[16]; // [rsp+130h] [rbp+30h] BYREF

  if ( a1 != a2 )
  {
    for ( i = (struct CHX_MTF_DS::UDPEntry *)((char *)a1 + 120);
          i != a2;
          i = (struct CHX_MTF_DS::UDPEntry *)((char *)i + 120) )
    {
      v5 = (__int64)i;
      CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v18, (__int64)i);
      v6 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v16, a1);
      v7 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v17, (const struct CHX_MTF_DS::UDPEntry *)v18);
      if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v8, v7, v6) )
      {
        for ( j = i; j != a1; CHX_MTF_DS::UDPEntry::operator=((__int64)j + 120, (__int64)j) )
          j = (struct CHX_MTF_DS::UDPEntry *)((char *)j - 120);
        v10 = a1;
      }
      else
      {
        for ( k = i; ; v5 = (__int64)k )
        {
          k = (const struct CHX_MTF_DS::UDPEntry *)((char *)k - 120);
          v12 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v17, k);
          v13 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v16, (const struct CHX_MTF_DS::UDPEntry *)v18);
          v15 = lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v14, v13, v12);
          v10 = (struct CHX_MTF_DS::UDPEntry *)v5;
          if ( !v15 )
            break;
          CHX_MTF_DS::UDPEntry::operator=(v5, (__int64)k);
        }
      }
      CHX_MTF_DS::UDPEntry::operator=((__int64)v10, (__int64)v18);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v18);
    }
  }
}
