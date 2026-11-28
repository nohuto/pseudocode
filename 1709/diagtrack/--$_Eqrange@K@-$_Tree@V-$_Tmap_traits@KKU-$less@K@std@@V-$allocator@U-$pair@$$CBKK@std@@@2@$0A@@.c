/*
 * XREFs of ??$_Eqrange@K@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x18001A80C
 * Callers:
 *     ?equal_range@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x1800253C4 (-equal_range@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@s.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$_Eqrange@K@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x18001A938 (--$_Eqrange@K@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@_ea_18001A938.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Eqrange<unsigned long>(
        const struct Microsoft::Diagnostics::ITriggerInst *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v5[11]; // [rsp+28h] [rbp-80h] BYREF
  __int64 v6; // [rsp+90h] [rbp-18h] BYREF
  __int64 v7; // [rsp+98h] [rbp-10h]

  std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Eqrange<unsigned long>(
    a1,
    &v6,
    a3);
  v5[1] = a1;
  v5[2] = a1;
  v5[3] = a1;
  v5[5] = a1;
  v5[4] = v6;
  v4 = v6;
  Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)&v4, a1);
  v5[6] = a1;
  v5[7] = a1;
  v5[8] = a1;
  v5[10] = a1;
  v5[9] = v7;
  v5[0] = v7;
  Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)v5, a1);
  *a2 = v4;
  a2[1] = v5[0];
  return a2;
}
