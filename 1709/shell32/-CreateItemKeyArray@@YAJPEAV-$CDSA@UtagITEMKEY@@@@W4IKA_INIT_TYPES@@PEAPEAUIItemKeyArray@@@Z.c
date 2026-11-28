/*
 * XREFs of ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x18024A398
 * Callers:
 *     ?Clone@CItemKeyArray@@UEAAJPEAPEAUIItemKeyArray@@@Z @ 0x18024A360 (-Clone@CItemKeyArray@@UEAAJPEAPEAUIItemKeyArray@@@Z.c)
 *     ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z @ 0x18024AF94 (-_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPrope.c)
 *     ?CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z @ 0x180327DC0 (-CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z.c)
 *     ?_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z @ 0x1803299B4 (-_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z.c)
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x1803DC670 (-InternalResumeRT@CSortTask@@UEAAJXZ.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x1803DF75C (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x1803DF86C (-_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CItemKeyArray@@UEAAKXZ @ 0x18024ACC0 (-Release@CItemKeyArray@@UEAAKXZ.c)
 *     DSA_Clone @ 0x1804B4C80 (DSA_Clone.c)
 */

__int64 __fastcall CreateItemKeyArray(HDSA *a1, int a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  signed int v9; // edx
  HDSA v10; // rax
  HDSA v11; // rax

  v6 = -2147024882;
  v7 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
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
    v9 = 0;
    if ( a2 == 1 )
    {
      v11 = *a1;
      *a1 = 0LL;
      v8[3] = v11;
    }
    else if ( *a1 )
    {
      v10 = DSA_Clone(*a1);
      v8[3] = v10;
      v9 = v10 == 0LL ? 0x8007000E : 0;
    }
    v6 = v9;
    if ( v9 >= 0 )
      v6 = QISearch(v8, &`CItemKeyArray::QueryInterface'::`2'::qit, &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063, a3);
    CItemKeyArray::Release((CItemKeyArray *)v8);
  }
  return v6;
}
