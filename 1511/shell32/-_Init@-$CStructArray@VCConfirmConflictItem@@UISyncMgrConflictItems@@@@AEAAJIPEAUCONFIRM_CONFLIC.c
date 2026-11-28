/*
 * XREFs of ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x18056201C
 * Callers:
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x180561C54 (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCConfirmConflictItem@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x180561EC4 (-Release@-$CTSmartObj@PEAVCConfirmConflictItem@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ @ 0x180561F4C (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ.c)
 *     ?s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z @ 0x1805621F8 (-s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z.c)
 */

__int64 __fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::_Init(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  bool v6; // cf
  __int64 v7; // rax
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  __int64 result; // rax
  __int64 v11; // rsi
  struct CONFIRM_CONFLICT_ITEM *v12; // rbx

  v5 = 96LL;
  if ( !is_mul_ok(2uLL, 0x30uLL) )
    v5 = -1LL;
  v6 = __CFADD__(v5, 8LL);
  v7 = v5 + 8;
  if ( v6 )
    v7 = -1LL;
  v8 = operator new[]((DirectUI *)v7, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = v8 + 2;
    *v8 = 2;
    `vector constructor iterator'(
      (PiiSafeKnownFolder *)(v8 + 2),
      48LL,
      2,
      (void (__fastcall *)(PiiSafeKnownFolder *))CConfirmConflictItem::CConfirmConflictItem);
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 12) = 2;
  CTSmartObj<CConfirmConflictItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char **)(a1 + 16));
  v11 = 0LL;
  *(_QWORD *)(a1 + 16) = v9;
  do
  {
    v12 = (struct CONFIRM_CONFLICT_ITEM *)(48 * v11 + *(_QWORD *)(a1 + 16));
    CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(v12);
    result = CConfirmConflictItem::s_Duplicate(v12, (const struct CONFIRM_CONFLICT_ITEM *)(48 * v11 + a3));
    if ( (int)result < 0 )
      break;
    v11 = (unsigned int)(v11 + 1);
  }
  while ( (unsigned int)v11 < 2 );
  return result;
}
