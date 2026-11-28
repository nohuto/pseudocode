/*
 * XREFs of ?CreateChangeRecordArray@@YAJPEAUIItemStore@@PEAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DB000
 * Callers:
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x1803DF75C (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x1803DF86C (-_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@CChangeRecordArray@@UEAAKXZ @ 0x1803DCA70 (-Release@CChangeRecordArray@@UEAAKXZ.c)
 */

__int64 __fastcall CreateChangeRecordArray(__int64 a1, __int64 *a2, __int64 a3, void **a4)
{
  unsigned int v7; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rax

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *v8 = &CChangeRecordArray::`vftable';
    v8[2] = a1;
    v8[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    v10 = *a2;
    *a2 = 0LL;
    v9[3] = v10;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = QISearch(v9, &`CChangeRecordArray::QueryInterface'::`2'::qit, &GUID_8550419b_ac9d_4dc8_8019_534fdc3e86ce, a4);
    CChangeRecordArray::Release((CChangeRecordArray *)v9);
  }
  return v7;
}
