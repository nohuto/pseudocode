/*
 * XREFs of ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802067B0
 * Callers:
 *     ?OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x180209150 (-OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPR.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x18001B72C (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180033DD4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CBaseCategorizer::AddUnspecifiedValue(CBaseCategorizer *this, const struct tagPROPVARIANT *a2)
{
  HDSA *v3; // rdi
  BOOL v4; // edx
  int v5; // ebx
  HDSA v6; // rax
  const PROPVARIANT *ItemPtr; // rax
  int v8; // eax
  int appended; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-28h] BYREF

  v3 = (HDSA *)((char *)this + 120);
  v4 = 0;
  v5 = 0;
  do
  {
    v6 = *v3;
    if ( *v3 )
      LODWORD(v6) = *(_DWORD *)v6;
    if ( v5 >= (int)v6 )
      break;
    ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(*v3, v5);
    v8 = PropVariantCompareEx(a2, ItemPtr, PVCU_DEFAULT, 0);
    v4 = v8 == 0;
    ++v5;
  }
  while ( v8 );
  appended = 0;
  if ( !v4 )
  {
    appended = -2147024882;
    if ( *v3 || CDSA_Base<GROUP_ITEM_ENTRY>::Create(v3, 8) )
    {
      memset(&pvarDest, 0, sizeof(pvarDest));
      appended = PropVariantCopy(&pvarDest, a2);
      if ( appended >= 0 )
      {
        appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v3, &pvarDest);
        if ( appended >= 0 )
          memset(&pvarDest, 0, sizeof(pvarDest));
        PropVariantClear(&pvarDest);
      }
    }
  }
  return (unsigned int)appended;
}
