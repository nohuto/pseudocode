/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18007369C
 * Callers:
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x1800724CC (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecu.c)
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800CB654 (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800737D4 (-lower_bound@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_1800737D4.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::find(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v4; // rdi
  _QWORD *v6; // r8
  _QWORD *result; // rax
  _QWORD *v8; // rcx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r10
  __int64 v11; // rdx
  bool i; // zf
  int v13; // eax
  int v14; // ecx
  _QWORD *v15; // [rsp+30h] [rbp+8h] BYREF

  v4 = a3;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::lower_bound(
    a1,
    &v15,
    a3);
  v6 = v15;
  if ( v15 == (_QWORD *)*a1 )
    goto LABEL_2;
  v8 = v15 + 4;
  v9 = v15[6];
  if ( v15[7] >= 8uLL )
    v8 = (_QWORD *)*v8;
  v10 = v4[2];
  v11 = v15[6];
  if ( v10 < v9 )
    v11 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  for ( i = v11 == 0; ; i = v11 == 0 )
  {
    if ( i )
    {
      v13 = 0;
      goto LABEL_16;
    }
    if ( *(_WORD *)v4 != *(_WORD *)v8 )
      break;
    v4 = (_QWORD *)((char *)v4 + 2);
    v8 = (_QWORD *)((char *)v8 + 2);
    --v11;
  }
  v13 = *(_WORD *)v4 < *(_WORD *)v8 ? -1 : 1;
LABEL_16:
  v14 = v13;
  if ( v13 )
  {
LABEL_20:
    if ( v14 >= 0 )
      goto LABEL_3;
    goto LABEL_2;
  }
  if ( v10 >= v9 )
  {
    if ( v10 == v9 )
      goto LABEL_3;
    v14 = 1;
    goto LABEL_20;
  }
LABEL_2:
  v6 = (_QWORD *)*a1;
LABEL_3:
  result = a2;
  *a2 = v6;
  return result;
}
