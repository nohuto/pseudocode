/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180021D98
 * Callers:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001F5E8 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180021E5C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180021F68 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18002AEB0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180088DC4 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1800218B0 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180021AF0 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x18007F5C8 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 */

const void **__fastcall std::string::assign(const void **a1, const void **a2, unsigned __int64 a3, unsigned __int64 a4)
{
  const void *v4; // rdi
  const void **v6; // rsi
  unsigned __int64 v8; // rdi
  void *v9; // rcx
  const void **v10; // rax
  _BYTE *v12; // rax

  v4 = a2[2];
  v6 = a2;
  if ( (unsigned __int64)v4 < a3 )
  {
    std::_Xout_of_range("invalid string position");
    JUMPOUT(0x18006B24DLL);
  }
  v8 = (unsigned __int64)v4 - a3;
  if ( a4 < v8 )
    v8 = a4;
  if ( a1 == a2 )
  {
    std::string::erase(a1, v8 + a3);
    std::string::erase(a1, 0LL, a3);
    return a1;
  }
  if ( v8 == -1LL )
    std::_Xlength_error("string too long");
  if ( (unsigned __int64)a1[3] < v8 )
  {
    std::string::_Copy(a1, v8, (size_t)a1[2]);
    goto LABEL_8;
  }
  if ( !v8 )
  {
    a1[2] = 0LL;
    if ( (unsigned __int64)a1[3] < 0x10 )
      v12 = a1;
    else
      v12 = *a1;
    *v12 = 0;
LABEL_8:
    if ( !v8 )
      return a1;
  }
  if ( (unsigned __int64)v6[3] >= 0x10 )
    v6 = (const void **)*v6;
  if ( (unsigned __int64)a1[3] < 0x10 )
    v9 = a1;
  else
    v9 = (void *)*a1;
  memcpy_0(v9, (char *)v6 + a3, v8);
  a1[2] = (const void *)v8;
  if ( (unsigned __int64)a1[3] < 0x10 )
    v10 = a1;
  else
    v10 = (const void **)*a1;
  *((_BYTE *)v10 + v8) = 0;
  return a1;
}
