/*
 * XREFs of CreateItemKeyArray @ 0x18050C5D0
 * Callers:
 *     ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z @ 0x180296FD0 (-_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPrope.c)
 *     ?_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z @ 0x1802FCAD4 (-_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z.c)
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x18048DBE0 (-InternalResumeRT@CSortTask@@UEAAJXZ.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x180490E28 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x180490F64 (-_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 *     ?Clone@CItemKeyArray@@UEAAJPEAPEAUIItemKeyArray@@@Z @ 0x18050C330 (-Clone@CItemKeyArray@@UEAAJPEAPEAUIItemKeyArray@@@Z.c)
 *     CreateItemKeyArrayFromKeys @ 0x18050C694 (CreateItemKeyArrayFromKeys.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CItemKeyArray@@QEAAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z @ 0x18050C420 (-Initialize@CItemKeyArray@@QEAAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z.c)
 *     ?Release@CItemKeyArray@@UEAAKXZ @ 0x18050C4E0 (-Release@CItemKeyArray@@UEAAKXZ.c)
 */

__int64 __fastcall CreateItemKeyArray(HDSA *a1, int a2, void **a3)
{
  int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  v6 = -2147024882;
  v7 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *v7 = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
    v7[1] = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
    v7[3] = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = CItemKeyArray::Initialize((__int64)v8, a1, a2);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &`CItemKeyArray::QueryInterface'::`2'::qit, &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063, a3);
    CItemKeyArray::Release((CItemKeyArray *)v8);
  }
  return (unsigned int)v6;
}
