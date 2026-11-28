/*
 * XREFs of ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18000D384
 * Callers:
 *     ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x18000D3E0 (-GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18000D480 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802220E0 (-GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180226308 (-_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180004284 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenCommand::_GetLinkTargetFromFirstItem(
        COpenCommand *this,
        struct IShellItemArray *a2,
        struct IShellItem **a3)
{
  signed int v4; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  signed int v7; // eax
  struct IShellItem *v8; // rax
  struct IShellItem *v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = a2 == 0LL ? 0x80004005 : 0;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v9 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))lpVtbl->GetItemAt)(
           a2,
           0LL,
           &v9);
    if ( v4 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v9->lpVtbl->GetAttributes)(
             v9,
             1073807360LL,
             v10);
      v4 = v7;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          v8 = v9;
          v9 = 0LL;
          v4 = 0;
          *a3 = v8;
        }
      }
      else
      {
        v4 = SHGetTargetItem(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
  }
  return (unsigned int)v4;
}
