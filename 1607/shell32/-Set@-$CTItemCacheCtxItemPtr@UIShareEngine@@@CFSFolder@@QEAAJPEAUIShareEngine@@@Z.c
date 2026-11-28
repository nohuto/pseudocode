/*
 * XREFs of ?Set@?$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAUIShareEngine@@@Z @ 0x18043D634
 * Callers:
 *     ?_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804408C8 (-_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     BindCtx_AddObjectParam_7 @ 0x1802CE338 (BindCtx_AddObjectParam_7.c)
 */

__int64 __fastcall CFSFolder::CTItemCacheCtxItemPtr<IShareEngine>::Set(__int64 a1, IUnknown *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  if ( *(_QWORD *)a1 )
    return (unsigned int)BindCtx_AddObjectParam_7(*(_QWORD *)a1, *(_QWORD *)(a1 + 16), (__int64)a2);
  return v4;
}
