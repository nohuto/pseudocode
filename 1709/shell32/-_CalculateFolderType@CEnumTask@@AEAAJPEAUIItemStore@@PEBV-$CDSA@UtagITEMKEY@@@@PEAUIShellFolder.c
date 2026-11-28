/*
 * XREFs of ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x1803DDA90
 * Callers:
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1803DDE74 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1803DF0C4 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1801DF8A0 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ??$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SAXAEAPEAUIShellFolder2@@AEAU_GUID@@$$QEAH@Z @ 0x1803DA4D8 (--$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SA.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x1803DFA24 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumTask::_CalculateFolderType(CEnumTask *this, __int64 a2, HDSA *a3, struct IUnknown *a4)
{
  bool v4; // zf
  unsigned int v8; // [rsp+20h] [rbp-48h] BYREF
  GUID v9; // [rsp+28h] [rbp-40h] BYREF
  struct IUnknown *v10; // [rsp+38h] [rbp-30h] BYREF

  v4 = (*((_BYTE *)this + 172) & 2) == 0;
  v10 = a4;
  if ( !v4 && *a3 )
  {
    *((_DWORD *)this + 43) &= ~2u;
    *(GUID *)((char *)this + 184) = *GetFolderTypeFromItems(&v9, a2, a3, a4);
    if ( *a3 )
      v8 = *(_DWORD *)*a3;
    else
      v8 = 0;
    FileExplorerTelemetry::FolderCalculatedTypeAndItemCount<IShellFolder2 * &,_GUID &,int>(
      &v10,
      (struct _GUID *)((char *)this + 184),
      &v8);
  }
  return CEnumTask::_ShouldQuit(this);
}
