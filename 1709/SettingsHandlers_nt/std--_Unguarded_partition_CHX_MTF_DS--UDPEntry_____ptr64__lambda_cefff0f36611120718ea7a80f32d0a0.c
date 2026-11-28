/*
 * XREFs of std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180027D60
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180027B84 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180027870 (std--_Median_CHX_MTF_DS--UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___.c)
 *     _lambda_cefff0f36611120718ea7a80f32d0a0c_::operator() @ 0x180028174 (_lambda_cefff0f36611120718ea7a80f32d0a0c_--operator().c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x1800EA8E8 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F0460 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

unsigned __int64 *__fastcall std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___(
        unsigned __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  bool v14; // zf
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdi
  unsigned __int64 *result; // rax
  _BYTE v22[128]; // [rsp+30h] [rbp-69h] BYREF

  v3 = a2;
  v5 = a2 + 120 * ((__int64)(a3 - a2) / 240);
  std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___(a2, v5, a3 - 120);
  v7 = v5 + 120;
  if ( v3 < v5 )
  {
    do
    {
      v8 = v5 - 120;
      if ( (unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(v6, v5 - 120, v5) )
        break;
      if ( (unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(v6, v5, v5 - 120) )
        break;
      v5 -= 120LL;
    }
    while ( v3 < v8 );
  }
  while ( v7 < a3
       && !(unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(v6, v7, v5)
       && !(unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(v6, v5, v7) )
    v7 += 120LL;
  v9 = v7;
  v10 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( v9 < a3 )
      {
        if ( (unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(v6, v5, v9) )
          goto LABEL_15;
        if ( (unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(v6, v9, v5) )
          break;
        v11 = v7;
        v12 = v7;
        v7 += 120LL;
        CHX_MTF_DS::UDPEntry::UDPEntry(v22, v12);
        CHX_MTF_DS::UDPEntry::operator=(v11, v9);
        v13 = v9;
LABEL_14:
        CHX_MTF_DS::UDPEntry::operator=(v13, v22);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v22);
LABEL_15:
        v9 += 120LL;
      }
      v14 = v10 == v3;
      if ( v10 > v3 )
      {
        v15 = v10 - 120;
        do
        {
          if ( !(unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(v6, v15, v5) )
          {
            if ( (unsigned __int8)lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(v6, v5, v15) )
              break;
            v5 -= 120LL;
            CHX_MTF_DS::UDPEntry::UDPEntry(v22, v5);
            CHX_MTF_DS::UDPEntry::operator=(v5, v15);
            CHX_MTF_DS::UDPEntry::operator=(v15, v22);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v22);
          }
          v10 -= 120LL;
          v15 -= 120LL;
        }
        while ( v3 < v10 );
        v14 = v10 == v3;
      }
      if ( v14 )
        break;
      v10 -= 120LL;
      if ( v9 != a3 )
      {
        CHX_MTF_DS::UDPEntry::UDPEntry(v22, v9);
        CHX_MTF_DS::UDPEntry::operator=(v9, v10);
        v13 = v10;
        goto LABEL_14;
      }
      v5 -= 120LL;
      if ( v10 != v5 )
      {
        CHX_MTF_DS::UDPEntry::UDPEntry(v22, v10);
        CHX_MTF_DS::UDPEntry::operator=(v10, v5);
        CHX_MTF_DS::UDPEntry::operator=(v5, v22);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v22);
      }
      v7 -= 120LL;
      CHX_MTF_DS::UDPEntry::UDPEntry(v22, v5);
      CHX_MTF_DS::UDPEntry::operator=(v5, v7);
      CHX_MTF_DS::UDPEntry::operator=(v7, v22);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v22);
    }
    if ( v9 == a3 )
      break;
    if ( v7 != v9 )
    {
      CHX_MTF_DS::UDPEntry::UDPEntry(v22, v5);
      CHX_MTF_DS::UDPEntry::operator=(v5, v7);
      CHX_MTF_DS::UDPEntry::operator=(v7, v22);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v22);
    }
    v16 = v5;
    v17 = v5;
    v18 = v9;
    v7 += 120LL;
    v5 += 120LL;
    v9 += 120LL;
    CHX_MTF_DS::UDPEntry::UDPEntry(v22, v17);
    CHX_MTF_DS::UDPEntry::operator=(v16, v18);
    CHX_MTF_DS::UDPEntry::operator=(v18, v22);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v22);
    v3 = a2;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v7;
  return result;
}
