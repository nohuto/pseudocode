/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800424D0
 * Callers:
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800315D0 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180041910 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     ?AddDataDomainTrigger@IFilter@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800426BC (-AddDataDomainTrigger@IFilter@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?RemoveMostRecentDataDomainTriggerOfType@IFilter@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800620C0 (-RemoveMostRecentDataDomainTriggerOfType@IFilter@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITr.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::find(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v3; // rbp
  int v4; // esi
  __int64 *v5; // r9
  _QWORD *v7; // rdi
  __int64 *v8; // r10
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rax
  _WORD *v11; // rdx
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // r8
  bool i; // zf
  int v15; // r8d
  _QWORD *v16; // rcx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r10
  __int64 v19; // rdx

  v3 = *(_QWORD **)a1;
  v4 = 0;
  v5 = a3;
  v7 = *(_QWORD **)a1;
  v8 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  if ( !*((_BYTE *)v8 + 25) )
  {
    v9 = a3[2];
    do
    {
      v10 = v8 + 4;
      if ( (unsigned __int64)v5[3] < 8 )
        v11 = v5;
      else
        v11 = (_WORD *)*v5;
      v12 = v8[6];
      v13 = v9;
      if ( v12 < v9 )
        v13 = v8[6];
      if ( (unsigned __int64)v8[7] >= 8 )
        v10 = (_QWORD *)*v10;
      for ( i = v13 == 0; ; i = v13 == 0 )
      {
        if ( i )
        {
          v15 = 0;
          goto LABEL_14;
        }
        if ( *(_WORD *)v10 != *v11 )
          break;
        v10 = (_QWORD *)((char *)v10 + 2);
        ++v11;
        --v13;
      }
      v15 = 1;
      if ( *(_WORD *)v10 < *v11 )
        v15 = -1;
LABEL_14:
      if ( v15 )
      {
        if ( v15 < 0 )
        {
LABEL_36:
          v8 = (__int64 *)v8[2];
          continue;
        }
      }
      else if ( v12 < v9 )
      {
        goto LABEL_36;
      }
      v7 = v8;
      v8 = (__int64 *)*v8;
    }
    while ( !*((_BYTE *)v8 + 25) );
  }
  if ( v7 == v3 )
    goto LABEL_38;
  v16 = v7 + 4;
  v17 = v7[6];
  if ( v7[7] >= 8uLL )
    v16 = (_QWORD *)*v16;
  v18 = v5[2];
  v19 = v7[6];
  if ( v18 < v17 )
    v19 = v5[2];
  if ( (unsigned __int64)v5[3] >= 8 )
    v5 = (__int64 *)*v5;
  if ( v19 )
  {
    while ( *(_WORD *)v5 == *(_WORD *)v16 )
    {
      v5 = (__int64 *)((char *)v5 + 2);
      v16 = (_QWORD *)((char *)v16 + 2);
      if ( !--v19 )
        goto LABEL_28;
    }
    if ( *(_WORD *)v5 >= *(_WORD *)v16 )
      v4 = 1;
    else
      v4 = -1;
  }
LABEL_28:
  if ( v4 )
  {
    if ( v4 >= 0 )
      goto LABEL_30;
LABEL_38:
    *a2 = v3;
    return a2;
  }
  if ( v18 < v17 )
    goto LABEL_38;
LABEL_30:
  *a2 = v7;
  return a2;
}
