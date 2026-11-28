/*
 * XREFs of ??$_Eqrange@K@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x18001A938
 * Callers:
 *     ??$_Eqrange@K@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x18001A80C (--$_Eqrange@K@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x18003B150 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Eqrange<unsigned long>(
        const struct Microsoft::Diagnostics::ITriggerInst *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v4; // [rsp+20h] [rbp-138h]
  __int64 *v5; // [rsp+20h] [rbp-138h]
  __int64 *v6; // [rsp+28h] [rbp-130h]
  __int64 *v7; // [rsp+30h] [rbp-128h]
  __int64 *v8; // [rsp+38h] [rbp-120h]
  __int64 *v9; // [rsp+40h] [rbp-118h] BYREF
  _QWORD v10[31]; // [rsp+48h] [rbp-110h] BYREF

  v10[1] = a1;
  v10[2] = a1;
  v10[3] = a1;
  v10[4] = a1;
  v4 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  v10[5] = a1;
  v10[6] = a1;
  v10[7] = a1;
  v10[8] = a1;
  v8 = *(__int64 **)a1;
  v10[9] = a1;
  v10[10] = a1;
  v10[11] = a1;
  v10[12] = a1;
  v6 = *(__int64 **)a1;
  while ( !*((_BYTE *)v4 + 25) )
  {
    v10[13] = a1;
    v10[14] = a1;
    if ( (unsigned __int8)std::less<unsigned long>::operator()(a1, (char *)v4 + 28, a3) )
    {
      v4 = (__int64 *)v4[2];
    }
    else
    {
      if ( *((_BYTE *)v6 + 25) )
      {
        v10[15] = a1;
        v10[16] = a1;
        if ( (unsigned __int8)std::less<unsigned long>::operator()(a1, a3, (char *)v4 + 28) )
          v6 = v4;
      }
      v8 = v4;
      v4 = (__int64 *)*v4;
    }
  }
  if ( *((_BYTE *)v6 + 25) )
  {
    v10[17] = a1;
    v10[18] = a1;
    v10[19] = a1;
    v10[20] = a1;
    v7 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  }
  else
  {
    v7 = (__int64 *)*v6;
  }
  v5 = v7;
  while ( !*((_BYTE *)v5 + 25) )
  {
    v10[21] = a1;
    v10[22] = a1;
    if ( (unsigned __int8)std::less<unsigned long>::operator()(a1, a3, (char *)v5 + 28) )
    {
      v6 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  v10[23] = a1;
  v10[24] = a1;
  v10[25] = a1;
  v10[26] = a1;
  v9 = v8;
  Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)&v9, a1);
  v10[27] = a1;
  v10[28] = a1;
  v10[29] = a1;
  v10[30] = a1;
  v10[0] = v6;
  Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)v10, a1);
  *a2 = v9;
  a2[1] = v10[0];
  return a2;
}
