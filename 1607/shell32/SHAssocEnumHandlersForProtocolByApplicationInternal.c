/*
 * XREFs of SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1802F4AB0
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800A528C (TryToResetToRecommendedApp.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802F41E8 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplication @ 0x1802F4A90 (SHAssocEnumHandlersForProtocolByApplication.c)
 * Callees:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18000D750 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18004043C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800A4D9C (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1802F3AA0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 */

__int64 __fastcall SHAssocEnumHandlersForProtocolByApplicationInternal(
        unsigned __int16 *a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned __int64 v4; // rbx
  int inited; // esi
  unsigned int v9; // r14d
  struct CEnumProtocolHandlers *v10; // rax
  struct CEnumProtocolHandlers *v11; // rdi
  __int64 v12; // rdi
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+38h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  char v19; // [rsp+48h] [rbp-18h]

  v4 = 0LL;
  *a4 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)&v15, a1);
  v9 = -2147023741;
  if ( inited < 0 )
    goto LABEL_11;
  v10 = (struct CEnumProtocolHandlers *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
  v11 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x30uLL);
    *((_QWORD *)v11 + 1) = 1LL;
    *(_QWORD *)v11 = &CEnumProtocolHandlers::`vftable';
    *((_QWORD *)v11 + 2) = 0LL;
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 4) = 0LL;
    *((_QWORD *)v11 + 5) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    CProgidArray::EnumerateCapableUrlHandlers((CProgidArray *)&v15, a1);
    if ( (unsigned int)_FillEnumForProtocolByAppAssocReg(
                         (CBrowserRegistryCache *)a2,
                         a1,
                         (const struct CProgidArray *)&v15,
                         v11) )
      inited = (**(__int64 (__fastcall ***)(struct CEnumProtocolHandlers *, __int64, _QWORD *))v11)(v11, a3, a4);
    else
      inited = -2147023741;
    (*(void (__fastcall **)(struct CEnumProtocolHandlers *))(*(_QWORD *)v11 + 16LL))(v11);
LABEL_11:
    if ( inited == -2147024894 )
      goto LABEL_13;
    goto LABEL_12;
  }
  inited = -2147024882;
LABEL_12:
  v9 = inited;
LABEL_13:
  if ( v16 )
  {
    v12 = v15;
    do
      CoTaskMemFree(*(LPVOID *)(v12 + 8 * v4++));
    while ( v4 < v16 );
  }
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v15);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v15);
  return v9;
}
