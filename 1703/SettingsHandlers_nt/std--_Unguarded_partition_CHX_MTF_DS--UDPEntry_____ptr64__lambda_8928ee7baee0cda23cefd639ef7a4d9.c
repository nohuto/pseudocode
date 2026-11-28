/*
 * XREFs of std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180278750
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180277AE4 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012C50C (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z @ 0x18012C568 (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180132348 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132448 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180277054 (std--_Median_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 *     _lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator() @ 0x180279118 (_lambda_8928ee7baee0cda23cefd639ef7a4d9d_--operator().c)
 */

// Hidden C++ exception states: #wind=8
struct CHX_MTF_DS::UDPEntry **__fastcall std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
        struct CHX_MTF_DS::UDPEntry **a1,
        struct CHX_MTF_DS::UDPEntry *a2,
        const struct CHX_MTF_DS::UDPEntry *a3)
{
  const struct CHX_MTF_DS::UDPEntry *v3; // r12
  struct CHX_MTF_DS::UDPEntry *v4; // rdi
  struct CHX_MTF_DS::UDPEntry *v5; // rsi
  const struct CHX_MTF_DS::UDPEntry *v6; // r14
  struct CHX_MTF_DS::UDPEntry *v7; // r12
  CHX_MTF_DS::UDPEntry *v8; // rbx
  struct CHX_MTF_DS::UDPEntry *v9; // rdi
  CHX_MTF_DS::UDPEntry *v10; // rax
  __int64 v11; // rcx
  CHX_MTF_DS::UDPEntry *v12; // rbx
  CHX_MTF_DS::UDPEntry *v13; // rax
  __int64 v14; // rcx
  CHX_MTF_DS::UDPEntry *v15; // rbx
  CHX_MTF_DS::UDPEntry *v16; // rax
  __int64 v17; // rcx
  CHX_MTF_DS::UDPEntry *v18; // rbx
  CHX_MTF_DS::UDPEntry *v19; // rax
  __int64 v20; // rcx
  const struct CHX_MTF_DS::UDPEntry *v21; // r15
  unsigned __int64 v22; // r13
  CHX_MTF_DS::UDPEntry *v23; // rbx
  CHX_MTF_DS::UDPEntry *v24; // rax
  __int64 v25; // rcx
  CHX_MTF_DS::UDPEntry *v26; // rbx
  CHX_MTF_DS::UDPEntry *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rcx
  bool v31; // zf
  CHX_MTF_DS::UDPEntry *v32; // rbx
  unsigned __int64 v33; // rdi
  CHX_MTF_DS::UDPEntry *v34; // rax
  __int64 v35; // rcx
  CHX_MTF_DS::UDPEntry *v36; // rbx
  CHX_MTF_DS::UDPEntry *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdi
  __int64 v40; // rbx
  struct CHX_MTF_DS::UDPEntry **result; // rax
  _BYTE v45[120]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v46[120]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v47[128]; // [rsp+148h] [rbp+40h] BYREF
  void *v48[16]; // [rsp+1C8h] [rbp+C0h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = (struct CHX_MTF_DS::UDPEntry *)((char *)a2 + 120 * ((a3 - a2) / 240));
  std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
    a2,
    v5,
    (const struct CHX_MTF_DS::UDPEntry *)((char *)a3 - 120));
  v6 = (struct CHX_MTF_DS::UDPEntry *)((char *)v5 + 120);
  if ( v4 < v5 )
  {
    v7 = v4;
    do
    {
      v8 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v48, v5);
      v9 = (struct CHX_MTF_DS::UDPEntry *)((char *)v5 - 120);
      v10 = CHX_MTF_DS::UDPEntry::UDPEntry(
              (CHX_MTF_DS::UDPEntry *)v47,
              (struct CHX_MTF_DS::UDPEntry *)((char *)v5 - 120));
      if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v11, v10, v8) )
        break;
      v12 = CHX_MTF_DS::UDPEntry::UDPEntry(
              (CHX_MTF_DS::UDPEntry *)v45,
              (struct CHX_MTF_DS::UDPEntry *)((char *)v5 - 120));
      v13 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v46, v5);
      if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v14, v13, v12) )
        break;
      v5 = (struct CHX_MTF_DS::UDPEntry *)((char *)v5 - 120);
    }
    while ( v7 < v9 );
    v3 = a3;
    v4 = a2;
  }
  while ( v6 < v3 )
  {
    v15 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v46, v5);
    v16 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v45, v6);
    if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v17, v16, v15) )
      break;
    v18 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v47, v6);
    v19 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v48, v5);
    if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v20, v19, v18) )
      break;
    v6 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v6 + 120);
  }
  v21 = v6;
  v22 = (unsigned __int64)v5;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( v21 < v3 )
      {
        v23 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v46, v21);
        v24 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v45, v5);
        if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v25, v24, v23) )
          goto LABEL_16;
        v26 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v46, v5);
        v27 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v45, v21);
        if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v28, v27, v26) )
          break;
        v29 = (__int64)v6;
        v6 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v6 + 120);
        CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v48, v29);
        CHX_MTF_DS::UDPEntry::operator=(v29, (__int64)v21);
        v30 = (__int64)v21;
LABEL_15:
        CHX_MTF_DS::UDPEntry::operator=(v30, (__int64)v48);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v48);
LABEL_16:
        v21 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v21 + 120);
      }
      v31 = v22 == (_QWORD)v4;
      if ( v22 > (unsigned __int64)v4 )
      {
        do
        {
          v32 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v46, v5);
          v33 = v22 - 120;
          v34 = CHX_MTF_DS::UDPEntry::UDPEntry(
                  (CHX_MTF_DS::UDPEntry *)v45,
                  (const struct CHX_MTF_DS::UDPEntry *)(v22 - 120));
          if ( !(unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v35, v34, v32) )
          {
            v36 = CHX_MTF_DS::UDPEntry::UDPEntry(
                    (CHX_MTF_DS::UDPEntry *)v46,
                    (const struct CHX_MTF_DS::UDPEntry *)(v22 - 120));
            v37 = CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v45, v5);
            if ( (unsigned __int8)lambda_8928ee7baee0cda23cefd639ef7a4d9d_::operator()(v38, v37, v36) )
              break;
            v5 = (struct CHX_MTF_DS::UDPEntry *)((char *)v5 - 120);
            CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v48, (__int64)v5);
            CHX_MTF_DS::UDPEntry::operator=((__int64)v5, v22 - 120);
            CHX_MTF_DS::UDPEntry::operator=(v22 - 120, (__int64)v48);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v48);
          }
          v22 -= 120LL;
        }
        while ( (unsigned __int64)a2 < v33 );
        v3 = a3;
        v4 = a2;
        v31 = v22 == (_QWORD)a2;
      }
      if ( v31 )
        break;
      v22 -= 120LL;
      if ( v21 != v3 )
      {
        CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v48, (__int64)v21);
        CHX_MTF_DS::UDPEntry::operator=((__int64)v21, v22);
        v30 = v22;
        goto LABEL_15;
      }
      v5 = (struct CHX_MTF_DS::UDPEntry *)((char *)v5 - 120);
      if ( (struct CHX_MTF_DS::UDPEntry *)v22 != v5 )
      {
        CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v48, v22);
        CHX_MTF_DS::UDPEntry::operator=(v22, (__int64)v5);
        CHX_MTF_DS::UDPEntry::operator=((__int64)v5, (__int64)v48);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v48);
      }
      v6 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v6 - 120);
      CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v48, (__int64)v5);
      CHX_MTF_DS::UDPEntry::operator=((__int64)v5, (__int64)v6);
      CHX_MTF_DS::UDPEntry::operator=((__int64)v6, (__int64)v48);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v48);
    }
    if ( v21 == v3 )
      break;
    if ( v6 != v21 )
    {
      CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v48, (__int64)v5);
      CHX_MTF_DS::UDPEntry::operator=((__int64)v5, (__int64)v6);
      CHX_MTF_DS::UDPEntry::operator=((__int64)v6, (__int64)v48);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v48);
    }
    v6 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v6 + 120);
    v39 = (__int64)v21;
    v40 = (__int64)v5;
    v5 = (struct CHX_MTF_DS::UDPEntry *)((char *)v5 + 120);
    v21 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v21 + 120);
    CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v48, v40);
    CHX_MTF_DS::UDPEntry::operator=(v40, v39);
    CHX_MTF_DS::UDPEntry::operator=(v39, (__int64)v48);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v48);
    v4 = a2;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v6;
  return result;
}
