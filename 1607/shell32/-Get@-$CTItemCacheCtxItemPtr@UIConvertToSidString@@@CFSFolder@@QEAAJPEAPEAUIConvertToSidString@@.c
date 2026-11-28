/*
 * XREFs of ?Get@?$CTItemCacheCtxItemPtr@UIConvertToSidString@@@CFSFolder@@QEAAJPEAPEAUIConvertToSidString@@@Z @ 0x18043A0A4
 * Callers:
 *     ?_ConvertPermissionsToSidString@CFSFolder@@IEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x18043E144 (-_ConvertPermissionsToSidString@CFSFolder@@IEAAJPEAUISharePermissionList@@KPEAPEAG@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FDAC8 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     Template_z @ 0x1801843D8 (Template_z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::CTItemCacheCtxItemPtr<IConvertToSidString>::Get(__int64 a1, _QWORD *a2)
{
  void **v2; // rsi
  int ObjectFromBindCtx; // edi
  struct IBindCtx *v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx

  *a2 = 0LL;
  v2 = (void **)(a1 + 8);
  ObjectFromBindCtx = -2147467259;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v6 = *(struct IBindCtx **)a1;
    if ( v6 )
    {
      ObjectFromBindCtx = GetObjectFromBindCtx(
                            v6,
                            *(const unsigned __int16 **)(a1 + 16),
                            &GUID_6dac21b6_e2ce_45b1_aeb7_afea6ada2977,
                            v2);
      if ( ObjectFromBindCtx >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_z(v7, &FileFolder_UseItemCacheContext_Info, *(const wchar_t **)(a1 + 16));
    }
  }
  v8 = *v2;
  if ( *v2 )
  {
    *a2 = v8;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
    return 0;
  }
  return (unsigned int)ObjectFromBindCtx;
}
