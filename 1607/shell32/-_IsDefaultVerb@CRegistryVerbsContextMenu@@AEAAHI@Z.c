/*
 * XREFs of ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D08B4
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D00D0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180076930 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x1800D1384 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x1802A10D0 (DoesBoundedItemArrayMatchAQS.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsDefaultVerb(CRegistryVerbsContextMenu *this, int i)
{
  unsigned int v2; // edi
  bool v4; // zf
  HKEY *ItemPtr; // rax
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
    ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), i);
    v7 = SHRegAllocData(ItemPtr[1], 0LL, L"DefaultAppliesTo", 2u, &pv, 0LL);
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
