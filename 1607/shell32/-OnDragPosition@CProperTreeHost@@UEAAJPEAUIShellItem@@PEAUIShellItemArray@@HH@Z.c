/*
 * XREFs of ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x18042CBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x1800FE31C (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180111954 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x18042C10C (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z @ 0x18042C4F4 (-IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnDragPosition(
        IUnknown **this,
        IUnknown *a2,
        struct IShellItemArray *a3,
        int a4,
        int a5)
{
  CProperTreeHost *v5; // rsi
  int FirstUnpinnedPosition; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  CProperTreeHost *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v16; // [rsp+40h] [rbp+8h] BYREF

  v5 = (CProperTreeHost *)(this - 44);
  FirstUnpinnedPosition = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)(this - 44));
  v10 = FirstUnpinnedPosition;
  if ( FirstUnpinnedPosition < 0 )
  {
    v11 = 1921LL;
LABEL_3:
    v12 = (unsigned int)FirstUnpinnedPosition;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v12);
    return v10;
  }
  if ( !a2 )
  {
    v10 = -2147024809;
    v11 = 1924LL;
    v12 = 2147942487LL;
    goto LABEL_4;
  }
  if ( (int)CompareItems(this[20], a2, (enum COMPARE_ITEMS_RESULT *)&v16) < 0 || (v16 & 0xA) == 0 )
    return 1LL;
  FirstUnpinnedPosition = CProperTreeHost::FindFirstUnpinnedPosition(v5, &v16);
  v10 = FirstUnpinnedPosition;
  if ( FirstUnpinnedPosition < 0 )
  {
    v11 = 1931LL;
    goto LABEL_3;
  }
  if ( !CProperTreeHost::IsValidDropPosition(v14, v16, a4, a5) )
  {
    v10 = -2147024809;
    v11 = 1932LL;
    v12 = 2147942487LL;
    goto LABEL_4;
  }
  return 0LL;
}
