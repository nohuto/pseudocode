/*
 * XREFs of ?GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@4@@Z @ 0x1802796F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     std::_Equal_range_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS::UDPLexTerm_____ptr64___int64__lambda_d115db4a87d62e703288f4a26161580d___ @ 0x1802761A4 (std--_Equal_range_CHX_MTF_DS--UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS--UDPLexTerm_____ptr64___.c)
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_ca1c9542eb0c9328a5e2915e6dcb0128___ @ 0x180277E70 (std--_Transform_CHX_MTF_DS--UDPLexTerm_____ptr64_____ptr64_std--back_insert_iterator_std--vector.c)
 *     ?reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z @ 0x18027B108 (-reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z.c)
 */

__int64 __fastcall CHX_MTF_DS::UDPEngine::GetEntriesWorker(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v6; // r14
  unsigned __int64 *v7; // rcx
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  wint_t v12; // ax
  _QWORD *v13; // rax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rdi
  _QWORD *v18; // r14
  unsigned __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v21; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v22; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v23; // [rsp+48h] [rbp-B8h]
  _BYTE v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v25; // [rsp+52h] [rbp-AEh]
  _WORD v26[120]; // [rsp+60h] [rbp-A0h]

  memset_0(v24, 0, 0x100uLL);
  v6 = 120LL;
  v21 = v24;
  v7 = (unsigned __int64 *)&unk_180380F18;
  v25 = 16;
  v20 = a2[2];
  if ( v20 <= 0x40 )
    v7 = &v20;
  v8 = 0LL;
  if ( *v7 > 0x78 || (v6 = *v7) != 0 )
  {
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
      v26[v8++] = v12;
    }
    while ( v8 < v6 );
  }
  v14 = 0;
  if ( (__int64)(a1[2] - a1[1]) >> 4 )
  {
    v15 = 0LL;
    do
    {
      v16 = *(_QWORD *)(a1[1] + 16 * v15);
      if ( *(_BYTE *)(v16 + 60) )
      {
        std::_Equal_range_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS::UDPLexTerm_____ptr64___int64__lambda_d115db4a87d62e703288f4a26161580d___(
          &v22,
          *(_QWORD *)v16,
          *(_QWORD *)(v16 + 8),
          (__int64 *)&v21);
        v17 = v23;
        v18 = v22;
        std::vector<CHX_MTF_DS::UDPEntry>::reserve(a3, v23 - v22 + (a3[1] - *a3) / 120LL);
        if ( v18 == v17 )
          v20 = (unsigned __int64)a3;
        else
          std::_Transform_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_ca1c9542eb0c9328a5e2915e6dcb0128___(
            &v20,
            v18,
            v17,
            (__int64)a3,
            a1);
      }
      v15 = ++v14;
    }
    while ( v14 < (unsigned __int64)((__int64)(a1[2] - a1[1]) >> 4) );
  }
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*a1 + 168LL))(a1, a3);
}
