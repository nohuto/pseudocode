/*
 * XREFs of ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007C7A0
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007C870 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x18007D958 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     SHRegAllocDataW @ 0x1800C8AF4 (SHRegAllocDataW.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x1802440FC (DoesBoundedItemArrayMatchAQS.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsDefaultVerb(CRegistryVerbsContextMenu *this, int i)
{
  unsigned int v2; // edi
  bool v4; // zf
  _QWORD *ItemPtr; // rax
  int v7; // eax
  void *v8; // rbx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = (*((_BYTE *)this + 164) & 0x20) == 0;
  LODWORD(v10) = 0;
  if ( v4 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), i);
    v7 = SHRegAllocDataW(ItemPtr[1], 0LL, L"DefaultAppliesTo", 2LL, &pv, 0LL);
    v8 = pv;
    if ( v7 >= 0 )
    {
      if ( *(_WORD *)pv )
      {
        if ( CRegistryVerbsContextMenu::_GetItemCount(this) == 1 )
        {
          DoesBoundedItemArrayMatchAQS(*((struct IShellItemArray **)this + 12), (__int64)&v10);
          v2 = v10;
        }
      }
      else
      {
        v2 = 1;
      }
    }
    CoTaskMemFree(v8);
  }
  return v2;
}
