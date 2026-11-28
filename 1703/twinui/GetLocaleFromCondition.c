/*
 * XREFs of GetLocaleFromCondition @ 0x1804B7338
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18037EFA4 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x1803868A8 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180386DA4 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetLocaleFromCondition(ICondition *pc, unsigned int *plcid)
{
  ICondition_vtbl *v2; // rax
  int v4; // ebx
  ICondition2 *p; // rbx
  LCID v6; // eax
  unsigned int v7; // ecx
  CMemString<CMemString_PolicyCoTaskMem> spszLocaleName; // [rsp+20h] [rbp-28h] BYREF
  ATL::CComPtr<ICondition2> spc2; // [rsp+28h] [rbp-20h] BYREF

  *plcid = 0;
  v2 = pc->__vftable;
  spc2.p = 0LL;
  v4 = v2->QueryInterface(pc, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, (void **)&spc2.p);
  if ( v4 >= 0 )
  {
    spszLocaleName._psz = 0LL;
    p = spc2.p;
    CoTaskMemFree(0LL);
    v4 = p->GetLocale(p, &spszLocaleName._psz);
    if ( v4 >= 0 )
    {
      v6 = LocaleNameToLCID(spszLocaleName._psz, 0);
      v7 = 127;
      if ( v6 != 4096 )
        v7 = v6;
      *plcid = v7;
    }
    CoTaskMemFree(spszLocaleName._psz);
  }
  if ( spc2.p )
    spc2.p->Release(spc2.p);
  return (unsigned int)v4;
}
