/*
 * XREFs of std::_Transform_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_ca1c9542eb0c9328a5e2915e6dcb0128___ @ 0x180232F50
 * Callers:
 *     ?GetEntriesByIndex@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@H@Z @ 0x180234710 (-GetEntriesByIndex@UDPEngine@CHX_MTF_DS@@UEBAIAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VU.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     _lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator() @ 0x180233F84 (_lambda_ca1c9542eb0c9328a5e2915e6dcb0128_--operator().c)
 *     ?push_back@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$QEAVUDPEntry@CHX_MTF_DS@@@Z @ 0x180235D24 (-push_back@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *std::_Transform_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_ca1c9542eb0c9328a5e2915e6dcb0128___(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        ...)
{
  _QWORD *i; // rsi
  __int64 v8; // rax
  void *v10[16]; // [rsp+30h] [rbp-A8h] BYREF
  va_list va; // [rsp+100h] [rbp+28h] BYREF

  va_start(va, a4);
  for ( i = a2; i != a3; ++i )
  {
    v8 = lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator()(va, v10, *i);
    std::vector<CHX_MTF_DS::UDPEntry>::push_back(a4, v8);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v10);
  }
  *a1 = a4;
  return a1;
}
