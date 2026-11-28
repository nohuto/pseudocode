/*
 * XREFs of ?_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PEAUIItemStore@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804877E4
 * Callers:
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180487420 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180487204 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 */

__int64 __fastcall CFolderThumbnail::_GetItemsToExtractFromItemStore(
        CFolderThumbnail *this,
        IShellFolder *psf,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        HDPA *a6)
{
  int v10; // esi
  unsigned int v11; // edi
  int i; // ebx
  struct _ITEMIDLIST_RELATIVE *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  int v16; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-48h] BYREF

  v10 = 0;
  v11 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v16); (int)v11 < v16; ++v11 )
  {
    if ( v10 >= 100 || i < 0 )
      break;
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a3 + 32LL))(a3, v11, v17);
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *))(*(_QWORD *)a4 + 32LL))(a4, v17, &v15);
      if ( i >= 0 )
      {
        v13 = (struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
        if ( !(unsigned int)CFolderThumbnail::_AddItemToExtractionArray(this, psf, v13, a5, a6) )
          ++v10;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
  }
  return (unsigned int)i;
}
