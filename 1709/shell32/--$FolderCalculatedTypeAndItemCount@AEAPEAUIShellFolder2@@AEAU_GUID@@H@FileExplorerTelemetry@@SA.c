/*
 * XREFs of ??$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SAXAEAPEAUIShellFolder2@@AEAU_GUID@@$$QEAH@Z @ 0x1803DA4D8
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x1803DDA90 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008300C (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z @ 0x1803DB720 (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z.c)
 */

void __fastcall FileExplorerTelemetry::FolderCalculatedTypeAndItemCount<IShellFolder2 * &,_GUID &,int>(
        struct IUnknown **a1,
        struct _GUID *a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // r9
  FileExplorerTelemetry *v8; // rcx
  struct _GUID v9; // [rsp+20h] [rbp-18h] BYREF

  v7 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<FileExplorerTelemetry>::get(
                               (__int64)a1,
                               (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_)
                 + 1);
  if ( v7 )
  {
    if ( *v7 )
    {
      v9 = *a2;
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v6,
        (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::FolderCalculatedTypeAndItemCount_(v8, *a1, &v9, *a3);
    }
  }
}
