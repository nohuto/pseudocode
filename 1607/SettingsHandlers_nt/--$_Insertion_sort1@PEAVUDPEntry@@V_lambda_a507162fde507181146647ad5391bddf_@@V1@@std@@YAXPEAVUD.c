/*
 * XREFs of ??$_Insertion_sort1@PEAVUDPEntry@@V_lambda_a507162fde507181146647ad5391bddf_@@V1@@std@@YAXPEAVUDPEntry@@0V_lambda_a507162fde507181146647ad5391bddf_@@0@Z @ 0x180140BA0
 * Callers:
 *     ??$_Sort@PEAVUDPEntry@@_JV_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0_JV_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x18014115C (--$_Sort@PEAVUDPEntry@@_JV_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@0_JV.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0UDPEntry@@QEAA@$$QEAV0@@Z @ 0x180145380 (--0UDPEntry@@QEAA@$$QEAV0@@Z.c)
 *     ??4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015035C (--4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     _lambda_a507162fde507181146647ad5391bddf_::operator() @ 0x180150474 (_lambda_a507162fde507181146647ad5391bddf_--operator().c)
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

void __fastcall std::_Insertion_sort1<UDPEntry *,_lambda_a507162fde507181146647ad5391bddf_,UDPEntry>(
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
  _BYTE v11[112]; // [rsp+20h] [rbp-98h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 104; i != a2; i += 104LL )
    {
      v5 = i;
      UDPEntry::UDPEntry(v11, i);
      v8 = i;
      if ( (unsigned __int8)lambda_a507162fde507181146647ad5391bddf_::operator()(v6, v11, a1) )
      {
        if ( a1 != i )
        {
          do
          {
            v8 -= 104LL;
            UDPEntry::operator=(v8 + 104, v8);
          }
          while ( v8 != a1 );
        }
        v9 = a1;
      }
      else
      {
        while ( 1 )
        {
          v8 -= 104LL;
          v10 = lambda_a507162fde507181146647ad5391bddf_::operator()(v7, v11, v8);
          v9 = v5;
          if ( !v10 )
            break;
          UDPEntry::operator=(v5, v8);
          v5 = v8;
        }
      }
      UDPEntry::operator=(v9, v11);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v11);
    }
  }
}
