/*
 * XREFs of ?GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@4@@Z @ 0x1802347C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     std::_Equal_range_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS::UDPLexTerm_____ptr64___int64__lambda_d115db4a87d62e703288f4a26161580d___ @ 0x18023151C (std--_Equal_range_CHX_MTF_DS--UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS--UDPLexTerm_____ptr64___.c)
 *     _lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator() @ 0x180233F84 (_lambda_ca1c9542eb0c9328a5e2915e6dcb0128_--operator().c)
 *     ?push_back@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$QEAVUDPEntry@CHX_MTF_DS@@@Z @ 0x180235D24 (-push_back@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$.c)
 *     ?reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z @ 0x180235E60 (-reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHX_MTF_DS::UDPEngine::GetEntriesWorker(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  wint_t v12; // ax
  _QWORD *v13; // rax
  unsigned int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int16 **v18; // r14
  unsigned __int16 **v19; // rbx
  __int64 v20; // rax
  _BYTE *v22; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v23; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 **v24; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 **v25; // [rsp+50h] [rbp-B8h]
  __int64 v26; // [rsp+58h] [rbp-B0h]
  void *v27[16]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v28[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int16 v29; // [rsp+EAh] [rbp-1Eh]
  _WORD v30[120]; // [rsp+F8h] [rbp-10h]

  v26 = -2LL;
  memset_0(v28, 0, 0x100uLL);
  v22 = v28;
  v29 = 16;
  v6 = 64LL;
  if ( a2[2] <= 0x40uLL && (v6 = a2[2], v7 = 120LL, v6 > 0x78) || (v7 = v6) != 0 )
  {
    v8 = 0LL;
    do
    {
      if ( a2[3] < 8uLL )
        v9 = a2;
      else
        v9 = (_QWORD *)*a2;
      if ( iswascii(*((_WORD *)v9 + v8))
        && (a2[3] < 8uLL ? (v10 = a2) : (v10 = (_QWORD *)*a2), iswupper(*((_WORD *)v10 + v8))) )
      {
        if ( a2[3] < 8uLL )
          v11 = a2;
        else
          v11 = (_QWORD *)*a2;
        v12 = towlower(*((_WORD *)v11 + v8));
      }
      else
      {
        if ( a2[3] < 8uLL )
          v13 = a2;
        else
          v13 = (_QWORD *)*a2;
        v12 = *((_WORD *)v13 + v8);
      }
      v30[v8++] = v12;
    }
    while ( v8 < v7 );
  }
  v14 = 0;
  if ( (__int64)(a1[2] - a1[1]) >> 4 )
  {
    v15 = 0LL;
    do
    {
      v16 = 2 * v15;
      v17 = a1[1];
      if ( *(_BYTE *)(*(_QWORD *)(v17 + 8 * v16) + 60LL) )
      {
        std::_Equal_range_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS::UDPLexTerm_____ptr64___int64__lambda_d115db4a87d62e703288f4a26161580d___(
          &v24,
          **(_QWORD **)(v17 + 8 * v16),
          *(_QWORD *)(*(_QWORD *)(v17 + 8 * v16) + 8LL),
          (__int64 *)&v22);
        v18 = v25;
        v19 = v24;
        std::vector<CHX_MTF_DS::UDPEntry>::reserve(a3, v25 - v24 + (a3[1] - *a3) / 120LL);
        if ( v19 != v18 )
        {
          v23 = a1;
          do
          {
            v20 = lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator()(&v23, (__int64)v27, *v19);
            std::vector<CHX_MTF_DS::UDPEntry>::push_back(a3, v20);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v27);
            ++v19;
          }
          while ( v19 != v18 );
        }
      }
      v15 = ++v14;
    }
    while ( v14 < (unsigned __int64)((__int64)(a1[2] - a1[1]) >> 4) );
  }
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*a1 + 168LL))(a1, a3);
}
