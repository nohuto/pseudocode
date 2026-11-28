/*
 * XREFs of ??$_Transform@PEAPEAUUDPLexTerm@@V?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@std@@V_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_@@@std@@YA?AV?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@0@PEAPEAUUDPLexTerm@@0V10@V_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_@@@Z @ 0x180171E90
 * Callers:
 *     ?GetBinaryEntries@UDPEngine@@IEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@3@@Z @ 0x180172E38 (-GetBinaryEntries@UDPEngine@@IEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?LoadBinaryEntries@UDPEngine@@QEAAXXZ @ 0x180173234 (-LoadBinaryEntries@UDPEngine@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??4?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@std@@QEAAAEAV01@$$QEAVUDPEntry@@@Z @ 0x1801727CC (--4-$back_insert_iterator@V-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@@std@@QEAAAEA.c)
 *     _lambda_fd85a9d5a02ca8e64cc935e7215b1e82_::operator() @ 0x18017293C (_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_--operator().c)
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *std::_Transform<UDPLexTerm * *,std::back_insert_iterator<std::vector<UDPEntry>>,_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        ...)
{
  _QWORD *v5; // rdi
  __int64 v7; // rax
  _BYTE v9[112]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v10; // [rsp+E8h] [rbp+20h] BYREF
  va_list va; // [rsp+F0h] [rbp+28h] BYREF

  va_start(va, a4);
  v10 = a4;
  v5 = a2;
  if ( a2 != a3 )
  {
    do
    {
      v7 = lambda_fd85a9d5a02ca8e64cc935e7215b1e82_::operator()(va, v9, *v5);
      std::back_insert_iterator<std::vector<UDPEntry>>::operator=(&v10, v7);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v9);
      ++v5;
    }
    while ( v5 != a3 );
    a4 = v10;
  }
  *a1 = a4;
  return a1;
}
