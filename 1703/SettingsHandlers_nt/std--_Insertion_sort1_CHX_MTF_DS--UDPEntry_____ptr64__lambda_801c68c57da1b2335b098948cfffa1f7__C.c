/*
 * XREFs of std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7__CHX_MTF_DS::UDPEntry_ @ 0x1802764F0
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180277944 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012C50C (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180132348 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132448 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_801c68c57da1b2335b098948cfffa1f7_::operator() @ 0x1802790B0 (_lambda_801c68c57da1b2335b098948cfffa1f7_--operator().c)
 */

void __fastcall std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_801c68c57da1b2335b098948cfffa1f7__CHX_MTF_DS::UDPEntry_(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rcx
  char v10; // al
  void *v11[16]; // [rsp+20h] [rbp-A8h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 120; i != a2; i += 120LL )
    {
      v5 = i;
      CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v11, i);
      v8 = i;
      if ( (unsigned __int8)lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(v6, v11, a1) )
      {
        if ( a1 != i )
        {
          do
          {
            v8 -= 120LL;
            CHX_MTF_DS::UDPEntry::operator=(v8 + 120, v8);
          }
          while ( v8 != a1 );
        }
        v9 = a1;
      }
      else
      {
        while ( 1 )
        {
          v8 -= 120LL;
          v10 = lambda_801c68c57da1b2335b098948cfffa1f7_::operator()(v7, v11, v8);
          v9 = v5;
          if ( !v10 )
            break;
          CHX_MTF_DS::UDPEntry::operator=(v5, v8);
          v5 = v8;
        }
      }
      CHX_MTF_DS::UDPEntry::operator=(v9, (__int64)v11);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v11);
    }
  }
}
