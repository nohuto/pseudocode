/*
 * XREFs of ?UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180235690
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x1800387F4 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019440 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180232D78 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 *     std::_Transform_CHX_MTF_DS::UDPLexTerm_V600001_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_e5817bbe4c009cc3a79906acfe6d473c___ @ 0x180232FF8 (std--_Transform_CHX_MTF_DS--UDPLexTerm_V600001_____ptr64_____ptr64_std--back_insert_iterator_std.c)
 *     ?reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z @ 0x180235E60 (-reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z.c)
 *     ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x180235FCC (-Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ.c)
 *     ?OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGHPEAI1@Z @ 0x18023619C (-OpenFile@UdpFileMapping@CHX_MTF_DS@@QEAAJPEBGHPEAI1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHX_MTF_DS::UDPEngine::UpgradeAndSaveUDPLexicon_V600001(__int64 a1, const WCHAR *a2, int a3)
{
  __int64 *v3; // rsi
  unsigned int *v5; // rbx
  _QWORD *v6; // rdi
  char *v7; // r8
  char *v8; // r9
  __int64 i; // rdx
  unsigned int v10; // eax
  __int64 v11; // rbx
  _QWORD *v12; // r8
  unsigned int v13; // esi
  void **v14; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v15; // rdi
  unsigned int *v17; // [rsp+20h] [rbp-50h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v18[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h]
  void **v20; // [rsp+50h] [rbp-20h] BYREF
  __int128 v21; // [rsp+58h] [rbp-18h]
  unsigned int *v22; // [rsp+68h] [rbp-8h]
  __int64 v23; // [rsp+98h] [rbp+28h] BYREF

  v3 = (__int64 *)a2;
  LODWORD(v23) = 0;
  v20 = &CHX_MTF_DS::UdpFileMapping::`vftable';
  v21 = 0LL;
  v22 = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  CHX_MTF_DS::UdpFileMapping::OpenFile((CHX_MTF_DS::UdpFileMapping *)&v20, a2, a3, (unsigned int *)&v23, v17);
  v5 = v22;
  if ( v22
    && (_DWORD)v23
    && v22[3] <= (unsigned int)v23
    && v22[4] <= (unsigned int)v23
    && v22[5] <= (unsigned int)v23
    && (v6 = operator new[](8LL * (v22[6] + 1), (const struct std::nothrow_t *)&std::nothrow)) != 0LL )
  {
    v7 = (char *)v5 + v5[3];
    v8 = (char *)v5 + v5[4];
    for ( i = 0LL; (unsigned int)i < v5[6]; i = (unsigned int)(i + 1) )
      v6[i] = &v8[*(unsigned int *)&v7[4 * i]];
    v6[v5[6]] = 0LL;
    v10 = v5[6];
    *(_OWORD *)v18 = 0LL;
    v19 = 0LL;
    v11 = v10;
    std::vector<CHX_MTF_DS::UDPEntry>::reserve(v18, v10);
    v12 = &v6[v11];
    if ( v6 != v12 )
      std::_Transform_CHX_MTF_DS::UDPLexTerm_V600001_____ptr64_____ptr64_std::back_insert_iterator_std::vector_CHX_MTF_DS::UDPEntry_std::allocator_CHX_MTF_DS::UDPEntry_______lambda_e5817bbe4c009cc3a79906acfe6d473c___(
        &v23,
        v6,
        v12,
        (__int64)v18,
        a1);
    std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
      v18[0],
      v18[1],
      (v18[1] - v18[0]) / 120,
      0);
    CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)&v20);
    v13 = (*(__int64 (__fastcall **)(__int64, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **, __int64 *))(*(_QWORD *)a1 + 104LL))(
            a1,
            v18,
            v3);
    v14 = (void **)v18[0];
    if ( v18[0] )
    {
      v15 = v18[1];
      if ( v18[0] != v18[1] )
      {
        do
        {
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v14);
          v14 += 15;
        }
        while ( v14 != (void **)v15 );
        v14 = (void **)v18[0];
      }
      operator delete(v14);
      *(_OWORD *)v18 = 0LL;
      v19 = 0LL;
    }
  }
  else
  {
    v13 = -2147467259;
  }
  v20 = &CHX_MTF_DS::UdpFileMapping::`vftable';
  CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)&v20);
  return v13;
}
