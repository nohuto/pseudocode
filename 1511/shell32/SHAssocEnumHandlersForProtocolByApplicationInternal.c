/*
 * XREFs of SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x18028E980
 * Callers:
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18028E180 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplication @ 0x18028E960 (SHAssocEnumHandlersForProtocolByApplication.c)
 *     TryToResetToRecommendedApp @ 0x18028EB20 (TryToResetToRecommendedApp.c)
 *     AreNewHandlersFound @ 0x18057BDD4 (AreNewHandlersFound.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180070824 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800BB680 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800BCD00 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800BCD28 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CEnumAny@UIEnumAssocHandlers@@PEAUIAssocHandler@@@@UEAAKXZ @ 0x18028C6E0 (-Release@-$CEnumAny@UIEnumAssocHandlers@@PEAUIAssocHandler@@@@UEAAKXZ.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18028DE40 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 */

__int64 __fastcall SHAssocEnumHandlersForProtocolByApplicationInternal(
        unsigned __int16 *a1,
        unsigned int a2,
        IID *riid,
        void **ppv)
{
  HRESULT inited; // edi
  unsigned int v9; // esi
  _QWORD *v10; // rax
  _DWORD *v11; // rbx
  _QWORD v13[4]; // [rsp+20h] [rbp-68h] BYREF
  char v14; // [rsp+40h] [rbp-48h]

  memset(v13, 0, sizeof(v13));
  *ppv = 0LL;
  v14 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)v13, a1);
  v9 = -2147023741;
  if ( inited >= 0 )
  {
    v10 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 3) = 0;
      *((_DWORD *)v10 + 2) = 1;
      *v10 = &CEnumProtocolHandlers::`vftable';
      v10[2] = 0LL;
      v10[3] = 0LL;
      v10[4] = 0LL;
      v10[5] = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      inited = -2147024882;
LABEL_12:
      v9 = inited;
      goto LABEL_13;
    }
    CProgidArray::EnumerateCapableUrlHandlers((CProgidArray *)v13, a1);
    if ( (unsigned int)_FillEnumForProtocolByAppAssocReg(
                         (CBrowserRegistryCache *)a2,
                         a1,
                         (const struct CProgidArray *)v13,
                         (struct CEnumProtocolHandlers *)v11) )
      inited = QISearch(v11, &`CEnumProtocolHandlers::QueryInterface'::`2'::qit, riid, ppv);
    else
      inited = -2147023741;
    CEnumAny<IEnumAssocHandlers,IAssocHandler *>::Release(v11);
  }
  if ( inited != -2147024894 )
    goto LABEL_12;
LABEL_13:
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v13);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v13);
  return v9;
}
