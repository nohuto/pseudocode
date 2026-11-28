/*
 * XREFs of ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CEC74
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802CEE44 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802D30B0 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x1802C5348 (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 */

__int64 __fastcall Create_SingleItemSplitDefaultCommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        struct IShellItem *a3,
        const struct _GUID *a4,
        void **a5)
{
  CSimpleUICommand *v9; // rax
  CSimpleUICommand *v10; // rbx
  unsigned int v11; // edi

  *a5 = 0LL;
  v9 = (CSimpleUICommand *)DirectUI::HAllocAndZero((DirectUI *)0x50);
  v10 = v9;
  if ( v9 )
  {
    CSimpleUICommand::CSimpleUICommand(v9, a1, a2, 3);
    *((_QWORD *)v10 + 9) = 0LL;
    *(_QWORD *)v10 = &CSingleItemSplitDefaultCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v10 + 8) = a3;
    *((_QWORD *)v10 + 2) = &CSingleItemSplitDefaultCommand::`vftable'{for `IUICommand2'};
    ((void (__fastcall *)(struct IShellItem *))a3->lpVtbl->AddRef)(a3);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = (**(__int64 (__fastcall ***)(CSimpleUICommand *, const struct _GUID *, void **))v10)(v10, a4, a5);
    (*(void (__fastcall **)(CSimpleUICommand *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
