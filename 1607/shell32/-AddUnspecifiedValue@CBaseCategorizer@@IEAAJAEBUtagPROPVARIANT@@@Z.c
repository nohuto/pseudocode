/*
 * XREFs of ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802B78A8
 * Callers:
 *     ?OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x1802BA200 (-OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPR.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x180002154 (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1801268E0 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CBaseCategorizer::AddUnspecifiedValue(CBaseCategorizer *this, const struct tagPROPVARIANT *a2)
{
  HDSA *v2; // rdi
  int v4; // ebx
  BOOL v5; // edx
  int v6; // eax
  const PROPVARIANT *ItemPtr; // rax
  int v8; // eax
  int appended; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-38h] BYREF

  v2 = (HDSA *)((char *)this + 120);
  v4 = 0;
  v5 = 0;
  do
  {
    if ( *v2 )
      v6 = *(_DWORD *)*v2;
    else
      v6 = 0;
    if ( v4 >= v6 )
      break;
    ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(*v2, v4);
    v8 = PropVariantCompareEx(a2, ItemPtr, PVCU_DEFAULT, 0);
    v5 = v8 == 0;
    ++v4;
  }
  while ( v8 );
  appended = 0;
  if ( !v5 )
  {
    appended = -2147024882;
    if ( *v2 || CDSA_Base<GROUP_ITEM_ENTRY>::Create(v2, 8) )
    {
      memset(&pvarDest, 0, sizeof(pvarDest));
      appended = PropVariantCopy(&pvarDest, a2);
      if ( appended >= 0 )
      {
        appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v2, &pvarDest);
        if ( appended >= 0 )
          memset(&pvarDest, 0, sizeof(pvarDest));
        PropVariantClear(&pvarDest);
      }
    }
  }
  return (unsigned int)appended;
}
