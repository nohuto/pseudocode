/*
 * XREFs of ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x1805620F8
 * Callers:
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180561D10 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCConfirmConflictResultInfo@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x180561F08 (-Release@-$CTSmartObj@PEAVCConfirmConflictResultInfo@@V-$CTSmartPtr_PolicyComplete@VCTContainer_.c)
 *     ?s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z @ 0x180562398 (-s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z.c)
 */

__int64 __fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::_Init(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rax
  bool v8; // cf
  __int64 v9; // rax
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  unsigned int v12; // esi
  __int64 v13; // r14
  __int64 v14; // rbx
  struct CONFIRM_CONFLICT_RESULT_INFO v15; // xmm0

  if ( !a2 )
    return 0LL;
  v7 = 16LL * a2;
  if ( !is_mul_ok(a2, 0x10uLL) )
    v7 = -1LL;
  v8 = __CFADD__(v7, 8LL);
  v9 = v7 + 8;
  if ( v8 )
    v9 = -1LL;
  v10 = operator new[]((DirectUI *)v9, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v11 = v10 + 2;
    *v10 = a2;
    `vector constructor iterator'(
      (PiiSafeKnownFolder *)(v10 + 2),
      16LL,
      a2,
      (void (__fastcall *)(PiiSafeKnownFolder *))CConfirmConflictResultInfo::CConfirmConflictResultInfo);
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 12) = a2;
  CTSmartObj<CConfirmConflictResultInfo *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char **)(a1 + 16));
  result = 0LL;
  *(_QWORD *)(a1 + 16) = v11;
  v12 = 0;
  if ( a2 )
  {
    v13 = 0LL;
    do
    {
      v14 = v13 + *(_QWORD *)(a1 + 16);
      v15 = *(struct CONFIRM_CONFLICT_RESULT_INFO *)v14;
      *(_QWORD *)v14 = 0LL;
      *(_QWORD *)(v14 + 8) = 0LL;
      CoTaskMemFree(v15.pszNewName);
      result = CConfirmConflictResultInfo::s_Duplicate(
                 (struct CONFIRM_CONFLICT_RESULT_INFO *)v14,
                 (const struct CONFIRM_CONFLICT_RESULT_INFO *)(a3 + 16LL * v12));
      if ( (int)result < 0 )
        break;
      ++v12;
      v13 += 16LL;
    }
    while ( v12 < a2 );
  }
  return result;
}
