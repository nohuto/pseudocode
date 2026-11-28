/*
 * XREFs of ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802CE998
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802CEE44 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D0BB0 (-Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008F9FC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x1802C5348 (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1802C58F0 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802D2B78 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1802D354C (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 */

__int64 __fastcall Create_MultiItemsDefaultCommand(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  HWND v8; // rbp
  int ContextMenuOfFirstItem; // edi
  CSimpleUICommand *v10; // rax
  CSimpleUICommand *v11; // rbx
  struct IContextMenu *v12; // rdi
  unsigned int v14; // [rsp+30h] [rbp-48h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-40h] BYREF
  struct IContextMenu *v16; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  GetWindowFromSite(a1, &phwnd);
  v8 = phwnd;
  ContextMenuOfFirstItem = _GetContextMenuOfFirstItem(a2, phwnd, 0LL, &v16);
  if ( ContextMenuOfFirstItem >= 0 )
  {
    ContextMenuOfFirstItem = _CreateOpenWithSimpleTaskItem(a1, 0LL, v16, a3, (struct CSimpleTaskItem **)&phwnd, &v14);
    if ( ContextMenuOfFirstItem >= 0 )
    {
      v10 = (CSimpleUICommand *)DirectUI::HAllocAndZero((DirectUI *)0x58);
      v11 = v10;
      if ( v10 )
      {
        v12 = v16;
        CSimpleUICommand::CSimpleUICommand(v10, a1, (struct CSimpleTaskItem *)phwnd, 0);
        *(_QWORD *)v11 = &CMultiItemsDefaultCommand::`vftable'{for `CObjectWithSite'};
        *((_QWORD *)v11 + 2) = &CMultiItemsDefaultCommand::`vftable'{for `IUICommand2'};
        *((_QWORD *)v11 + 8) = v12;
        if ( v12 )
          ((void (__fastcall *)(struct IContextMenu *))v12->lpVtbl->AddRef)(v12);
        *((_DWORD *)v11 + 20) = v14;
        *((_QWORD *)v11 + 9) = v8;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        ContextMenuOfFirstItem = (**(__int64 (__fastcall ***)(CSimpleUICommand *, GUID *, void **))v11)(
                                   v11,
                                   &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                   a5);
        (*(void (__fastcall **)(CSimpleUICommand *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      else
      {
        ContextMenuOfFirstItem = -2147024882;
      }
      CSimpleTaskItem::Release((CSimpleTaskItem *)phwnd);
    }
    ((void (__fastcall *)(struct IContextMenu *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)ContextMenuOfFirstItem;
}
