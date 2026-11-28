/*
 * XREFs of ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803A1A00
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x1800322B8 (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18006CF88 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x1803A0C88 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z @ 0x1803A127C (-IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnDragPosition(
        IUnknown **this,
        IUnknown *a2,
        struct IShellItemArray *a3,
        int a4,
        int a5)
{
  CProperTreeHost *v5; // rsi
  int FirstUnpinnedPosition; // ebx
  __int64 v10; // rdx
  __int64 v12; // rdx
  CProperTreeHost *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v16; // [rsp+40h] [rbp+8h] BYREF

  v5 = (CProperTreeHost *)(this - 44);
  FirstUnpinnedPosition = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)(this - 44));
  if ( FirstUnpinnedPosition < 0 )
  {
    v10 = 1937LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)FirstUnpinnedPosition);
    return (unsigned int)FirstUnpinnedPosition;
  }
  if ( !a2 )
  {
    v12 = 1940LL;
LABEL_7:
    FirstUnpinnedPosition = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x80070057LL);
    return (unsigned int)FirstUnpinnedPosition;
  }
  if ( (int)CompareItems(this[20], a2, (enum COMPARE_ITEMS_RESULT *)&v16) < 0 || (v16 & 0xA) == 0 )
    return 1LL;
  FirstUnpinnedPosition = CProperTreeHost::FindFirstUnpinnedPosition(v5, &v16);
  if ( FirstUnpinnedPosition < 0 )
  {
    v10 = 1947LL;
    goto LABEL_3;
  }
  if ( !CProperTreeHost::IsValidDropPosition(v14, v16, a4, a5) )
  {
    v12 = 1948LL;
    goto LABEL_7;
  }
  return 0LL;
}
