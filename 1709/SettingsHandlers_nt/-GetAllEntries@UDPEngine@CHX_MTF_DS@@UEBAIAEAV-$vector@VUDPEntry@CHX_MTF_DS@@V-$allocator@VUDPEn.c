/*
 * XREFs of ?GetAllEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x1802344E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?clear@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ @ 0x18011B2D0 (-clear@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ.c)
 *     _lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator() @ 0x180233F84 (_lambda_ca1c9542eb0c9328a5e2915e6dcb0128_--operator().c)
 *     ?push_back@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$QEAVUDPEntry@CHX_MTF_DS@@@Z @ 0x180235D24 (-push_back@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHX_MTF_DS::UDPEngine::GetAllEntries(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned int v5; // edi
  __int64 v6; // rcx
  unsigned __int16 ****v7; // rcx
  unsigned __int16 **v8; // r14
  unsigned __int16 **v9; // rsi
  __int64 v10; // rax
  _QWORD v12[2]; // [rsp+20h] [rbp-B8h] BYREF
  void *v13[16]; // [rsp+30h] [rbp-A8h] BYREF

  v12[1] = -2LL;
  std::vector<CHX_MTF_DS::UDPEntry>::clear((void ***)a2);
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) != v4 )
  {
    v5 = 0;
    if ( (v4 - *(_QWORD *)(a1 + 8)) >> 4 )
    {
      v6 = 0LL;
      do
      {
        v7 = (unsigned __int16 ****)(*(_QWORD *)(a1 + 8) + 16 * v6);
        v8 = (*v7)[1];
        v9 = **v7;
        if ( v9 != v8 )
        {
          v12[0] = a1;
          do
          {
            v10 = lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator()(v12, (__int64)v13, *v9);
            std::vector<CHX_MTF_DS::UDPEntry>::push_back(a2, v10);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v13);
            ++v9;
          }
          while ( v9 != v8 );
        }
        v6 = ++v5;
      }
      while ( v5 < (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 4) );
    }
  }
  return (*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) / 120LL;
}
