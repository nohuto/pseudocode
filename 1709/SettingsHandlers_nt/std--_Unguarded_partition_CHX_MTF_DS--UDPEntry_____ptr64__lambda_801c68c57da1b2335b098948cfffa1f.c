/*
 * XREFs of std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x18023354C
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180232BA0 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x1800EA8E8 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F0460 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x1802322F0 (std--_Median_CHX_MTF_DS--UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___.c)
 *     _lambda_801c68c57da1b2335b098948cfffa1f7_::operator() @ 0x180234160 (_lambda_801c68c57da1b2335b098948cfffa1f7_--operator().c)
 */

char **__fastcall std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___(
        char **a1,
        char *a2,
        char *a3)
{
  char *v3; // rdi
  char *v5; // rsi
  __int64 v6; // rcx
  char *v7; // r14
  char *v8; // rbx
  char *v9; // r15
  char *v10; // r13
  char *v11; // rbx
  __int64 v12; // rdx
  char *v13; // rcx
  bool v14; // zf
  char *v15; // rbx
  char *v16; // rbx
  __int64 v17; // rdx
  char *v18; // rdi
  char **result; // rax
  void *v22[16]; // [rsp+30h] [rbp-69h] BYREF

  v3 = a2;
  v5 = &a2[120 * ((a3 - a2) / 240)];
  std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7___(a2, v5, (_DWORD *)a3 - 30);
  v7 = v5 + 120;
  if ( v3 < v5 )
  {
    do
    {
      v8 = v5 - 120;
      if ( (unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(v6, v5 - 120, v5) )
        break;
      if ( (unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(v6, v5, v5 - 120) )
        break;
      v5 -= 120;
    }
    while ( v3 < v8 );
  }
  while ( v7 < a3
       && !(unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(v6, v7, v5)
       && !(unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(v6, v5, v7) )
    v7 += 120;
  v9 = v7;
  v10 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( v9 < a3 )
      {
        if ( (unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(v6, v5, v9) )
          goto LABEL_15;
        if ( (unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(v6, v9, v5) )
          break;
        v11 = v7;
        v12 = (__int64)v7;
        v7 += 120;
        CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v22, v12);
        CHX_MTF_DS::UDPEntry::operator=(v11, v9);
        v13 = v9;
LABEL_14:
        CHX_MTF_DS::UDPEntry::operator=(v13, v22);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v22);
LABEL_15:
        v9 += 120;
      }
      v14 = v10 == v3;
      if ( v10 > v3 )
      {
        v15 = v10 - 120;
        do
        {
          if ( !(unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(v6, v15, v5) )
          {
            if ( (unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(v6, v5, v15) )
              break;
            v5 -= 120;
            CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v22, (__int64)v5);
            CHX_MTF_DS::UDPEntry::operator=(v5, v15);
            CHX_MTF_DS::UDPEntry::operator=(v15, v22);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v22);
          }
          v10 -= 120;
          v15 -= 120;
        }
        while ( v3 < v10 );
        v14 = v10 == v3;
      }
      if ( v14 )
        break;
      v10 -= 120;
      if ( v9 != a3 )
      {
        CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v22, (__int64)v9);
        CHX_MTF_DS::UDPEntry::operator=(v9, v10);
        v13 = v10;
        goto LABEL_14;
      }
      v5 -= 120;
      if ( v10 != v5 )
      {
        CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v22, (__int64)v10);
        CHX_MTF_DS::UDPEntry::operator=(v10, v5);
        CHX_MTF_DS::UDPEntry::operator=(v5, v22);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v22);
      }
      v7 -= 120;
      CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v22, (__int64)v5);
      CHX_MTF_DS::UDPEntry::operator=(v5, v7);
      CHX_MTF_DS::UDPEntry::operator=(v7, v22);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v22);
    }
    if ( v9 == a3 )
      break;
    if ( v7 != v9 )
    {
      CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v22, (__int64)v5);
      CHX_MTF_DS::UDPEntry::operator=(v5, v7);
      CHX_MTF_DS::UDPEntry::operator=(v7, v22);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v22);
    }
    v16 = v5;
    v17 = (__int64)v5;
    v18 = v9;
    v7 += 120;
    v5 += 120;
    v9 += 120;
    CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v22, v17);
    CHX_MTF_DS::UDPEntry::operator=(v16, v18);
    CHX_MTF_DS::UDPEntry::operator=(v18, v22);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v22);
    v3 = a2;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v7;
  return result;
}
