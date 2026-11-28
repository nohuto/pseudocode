/*
 * XREFs of ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800794C4
 * Callers:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180078FB8 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_InitLayoutStore@CDesktopBrowser@@IEAAJXZ @ 0x180079610 (-_InitLayoutStore@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?Create@IconLayout@@SAJPEAPEAV1@@Z @ 0x1800329C4 (-Create@IconLayout@@SAJPEAPEAV1@@Z.c)
 *     ?Initialize@IconLayout@@QEAAJXZ @ 0x180032A6C (-Initialize@IconLayout@@QEAAJXZ.c)
 *     ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x180032AD0 (-DetermineMonitorSetup@IconLayout@@QEAAJXZ.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x1800D2864 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_AddCurLayout(HDPA **this, unsigned __int64 a2)
{
  int v3; // ebx
  int inserted; // eax
  void *p; // [rsp+38h] [rbp+10h] BYREF

  v3 = IconLayout::Create((struct IconLayout **)&p, a2);
  if ( v3 >= 0 )
  {
    v3 = IconLayout::Initialize((IconLayout *)p);
    if ( v3 >= 0 )
    {
      v3 = IconLayout::DetermineMonitorSetup((HDSA *)p);
      if ( v3 >= 0 )
      {
        inserted = DPA_InsertPtr(*this[37], 0x7FFFFFFF, p);
        if ( inserted != -1 )
        {
          v3 = 0;
          *((_DWORD *)this[37] + 2) = inserted;
          *((_BYTE *)this + 304) = 0;
          return (unsigned int)v3;
        }
        v3 = -2147024882;
      }
    }
    IconLayout::Destroy((struct IconLayout **)&p);
  }
  return (unsigned int)v3;
}
