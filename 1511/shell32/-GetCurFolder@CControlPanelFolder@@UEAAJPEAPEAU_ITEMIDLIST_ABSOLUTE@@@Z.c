/*
 * XREFs of ?GetCurFolder@CControlPanelFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180108A70
 * Callers:
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 * Callees:
 *     ?SHGetSize@@YA_KPEAX@Z @ 0x180108044 (-SHGetSize@@YA_KPEAX@Z.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CControlPanelFolder::GetCurFolder(CControlPanelFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const void *v2; // rsi
  unsigned int v4; // ebp
  void *v5; // rax
  void *v6; // rbx
  size_t v7; // rax

  v2 = (const void *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    v4 = ILGetSizeAndDepth(*((_QWORD *)this + 8), 0LL);
    v5 = CoTaskMemAlloc(v4);
    v6 = v5;
    if ( v5 )
    {
      v7 = SHGetSize(v5);
      memset_0(v6, 0, v7);
      memcpy_0(v6, v2, v4);
    }
    *a2 = (struct _ITEMIDLIST_ABSOLUTE *)v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    *a2 = 0LL;
    return 1LL;
  }
}
