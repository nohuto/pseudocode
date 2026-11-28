/*
 * XREFs of GetEvalStateEx @ 0x1803892AC
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18037EA7C (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x18037F450 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1803816F0 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180381FF0 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180386520 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180388AE0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetEvalStateEx(ICondition *pc, const wchar_t *pszPropName, TRIBIT *ptb)
{
  HRESULT v5; // ebx
  IObjectProvider *pop; // [rsp+30h] [rbp-30h] BYREF
  IConditionAttributeContainer *pcac; // [rsp+38h] [rbp-28h] BYREF
  tagPROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF
  int tb; // [rsp+80h] [rbp+20h] BYREF
  INamedPropertyStore *pnps; // [rsp+98h] [rbp+38h] BYREF

  v5 = pc->QueryInterface(pc, &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43, (void **)&pcac);
  if ( v5 >= 0 )
  {
    v5 = pcac->GetAttribute(pcac, &ATTRID_EvalState, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&pop);
    if ( v5 >= 0 )
    {
      v5 = pop->QueryObject(pop, &OID_PropertyStore, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)&pnps);
      if ( v5 >= 0 )
      {
        v5 = pnps->GetNamedValue(pnps, pszPropName, &propvar);
        if ( v5 >= 0 )
        {
          v5 = PropVariantToInt32(&propvar, &tb);
          if ( v5 >= 0 )
            *ptb = tb;
          PropVariantClear(&propvar);
        }
        pnps->Release(pnps);
      }
      pop->Release(pop);
    }
    pcac->Release(pcac);
  }
  return (unsigned int)v5;
}
