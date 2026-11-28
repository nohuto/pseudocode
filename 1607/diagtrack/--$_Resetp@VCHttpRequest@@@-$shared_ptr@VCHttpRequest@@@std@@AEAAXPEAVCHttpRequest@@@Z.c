/*
 * XREFs of ??$_Resetp@VCHttpRequest@@@?$shared_ptr@VCHttpRequest@@@std@@AEAAXPEAVCHttpRequest@@@Z @ 0x180007420
 * Callers:
 *     ??$reset@VCHttpRequest@@@?$shared_ptr@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@@Z @ 0x1800073D4 (--$reset@VCHttpRequest@@@-$shared_ptr@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<CHttpRequest>::_Resetp<CHttpRequest>(CHttpRequest **a1, CHttpRequest *a2)
{
  _DWORD *v4; // rbx
  std::_Ref_count_base *v5; // rcx
  _QWORD v6[7]; // [rsp+0h] [rbp-38h] BYREF

  v6[4] = -2LL;
  try
  {
    v4 = operator new(0x18uLL);
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count<CHttpRequest>::`vftable';
    *((_QWORD *)v4 + 2) = a2;
    v5 = a1[1];
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    a1[1] = (CHttpRequest *)v4;
    *a1 = a2;
  }
  catch ( ... )
  {
    if ( a2 )
      CHttpRequest::`scalar deleting destructor'(a2, (unsigned int)v6);
    throw;
  }
}
