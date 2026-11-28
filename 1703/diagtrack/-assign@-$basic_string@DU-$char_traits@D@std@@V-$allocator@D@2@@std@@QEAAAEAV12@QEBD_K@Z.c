/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180028280
 * Callers:
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x180028340 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x180028380 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011FAB8 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@D.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028A80 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180028B8C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

char *__fastcall std::string::assign(char *Src, char *a2, size_t Size)
{
  size_t v5; // rdx
  char *v6; // rbx
  char *v7; // rcx
  bool v8; // cf
  char *v9; // rax
  char *v11; // rax
  char *v12; // rax

  v5 = *((_QWORD *)Src + 3);
  v6 = Src;
  if ( v5 >= 0x10 )
    Src = *(char **)Src;
  if ( Src <= a2 && a2 < &Src[*((_QWORD *)v6 + 2)] )
  {
    if ( v5 < 0x10 )
      v12 = v6;
    else
      v12 = *(char **)v6;
    return (char *)std::string::assign(v6, v6, a2 - v12, Size);
  }
  else if ( Size )
  {
    if ( v5 < Size )
      std::string::_Copy(v6);
    if ( *((_QWORD *)v6 + 3) < 0x10uLL )
      v7 = v6;
    else
      v7 = *(char **)v6;
    memcpy_0(v7, a2, Size);
    v8 = *((_QWORD *)v6 + 3) < 0x10uLL;
    *((_QWORD *)v6 + 2) = Size;
    if ( v8 )
      v9 = v6;
    else
      v9 = *(char **)v6;
    v9[Size] = 0;
    return v6;
  }
  else
  {
    *((_QWORD *)v6 + 2) = 0LL;
    if ( v5 >= 0x10 )
      v11 = *(char **)v6;
    else
      v11 = v6;
    *v11 = 0;
    return v6;
  }
}
