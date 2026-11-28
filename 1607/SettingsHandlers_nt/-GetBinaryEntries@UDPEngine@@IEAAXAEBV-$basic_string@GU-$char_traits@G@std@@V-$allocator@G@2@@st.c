/*
 * XREFs of ?GetBinaryEntries@UDPEngine@@IEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@3@@Z @ 0x180172E38
 * Callers:
 *     ?GetEntries@UDPEngine@@UEAAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@3@K@Z @ 0x180172FE0 (-GetEntries@UDPEngine@@UEAAIAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??$_Equal_range@PEAPEAUUDPLexTerm@@PEAU1@_JV_lambda_6d368f4fd879510a22158f74207cd4d2_@@@std@@YA?AU?$pair@PEAPEAUUDPLexTerm@@PEAPEAU1@@0@PEAPEAUUDPLexTerm@@0AEBQEAU2@V_lambda_6d368f4fd879510a22158f74207cd4d2_@@PEA_J@Z @ 0x180170938 (--$_Equal_range@PEAPEAUUDPLexTerm@@PEAU1@_JV_lambda_6d368f4fd879510a22158f74207cd4d2_@@@std@@YA-.c)
 *     ??$_Transform@PEAPEAUUDPLexTerm@@V?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@std@@V_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_@@@std@@YA?AV?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@0@PEAPEAUUDPLexTerm@@0V10@V_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_@@@Z @ 0x180171E90 (--$_Transform@PEAPEAUUDPLexTerm@@V-$back_insert_iterator@V-$vector@VUDPEntry@@V-$allocator@VUDPE.c)
 *     ?reserve@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAX_K@Z @ 0x180173BA0 (-reserve@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAX_K@Z.c)
 */

__int16 __fastcall UDPEngine::GetBinaryEntries(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v6; // esi
  _BYTE *v7; // rax
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rbx
  _QWORD *v14; // rdi
  _BYTE *v16; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v18; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v19; // [rsp+48h] [rbp-B8h]
  _BYTE v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 i; // [rsp+52h] [rbp-AEh]
  _WORD v22[124]; // [rsp+58h] [rbp-A8h]

  memset_0(v20, 0, 0x100uLL);
  v6 = 0;
  v7 = v20;
  v16 = v20;
  v8 = 0LL;
  for ( i = 8; v8 < a2[2]; v22[v8++] = (_WORD)v7 )
  {
    if ( v8 >= 0x40 )
      break;
    v9 = a2[3] < 8uLL ? a2 : (_QWORD *)*a2;
    if ( iswascii(*((_WORD *)v9 + v8))
      && (a2[3] < 8uLL ? (v10 = a2) : (v10 = (_QWORD *)*a2), iswupper(*((_WORD *)v10 + v8))) )
    {
      v11 = a2[3] < 8uLL ? a2 : (_QWORD *)*a2;
      LOWORD(v7) = towlower(*((_WORD *)v11 + v8));
    }
    else
    {
      v7 = a2[3] < 8uLL ? a2 : (_BYTE *)*a2;
      LOWORD(v7) = *(_WORD *)&v7[2 * v8];
    }
  }
  if ( *(_DWORD *)(a1 + 160) )
  {
    do
    {
      v12 = *(_QWORD *)(a1 + 8LL * v6 + 72);
      std::_Equal_range<UDPLexTerm * *,UDPLexTerm *,__int64,_lambda_6d368f4fd879510a22158f74207cd4d2_>(
        &v18,
        v12,
        v12 + 8LL * *(unsigned int *)(a1 + 4LL * v6 + 88),
        (__int64 *)&v16);
      v13 = v19;
      v14 = v18;
      LOWORD(v7) = std::vector<UDPEntry>::reserve(a3, (a3[1] - *a3) / 104LL + v19 - v18);
      if ( v14 == v13 )
        v17 = a3;
      else
        LOWORD(v7) = (unsigned __int16)std::_Transform<UDPLexTerm * *,std::back_insert_iterator<std::vector<UDPEntry>>,_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_>(
                                         &v17,
                                         v14,
                                         v13,
                                         (__int64)a3,
                                         a1);
      ++v6;
    }
    while ( v6 < *(_DWORD *)(a1 + 160) );
  }
  return (__int16)v7;
}
