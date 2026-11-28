/*
 * XREFs of ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180077460
 * Callers:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180076DE0 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800781FC (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Create@IconLayout@@SAJPEAPEAV1@@Z @ 0x18011B1D0 (-Create@IconLayout@@SAJPEAPEAV1@@Z.c)
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x18011B210 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 *     ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x18011B2E8 (-DetermineMonitorSetup@IconLayout@@QEAAJXZ.c)
 *     ?Initialize@IconLayout@@QEAAJXZ @ 0x18011B44C (-Initialize@IconLayout@@QEAAJXZ.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDesktopBrowser::_AddCurLayout(HDPA **this)
{
  int v2; // ebx
  int inserted; // eax
  void *p; // [rsp+38h] [rbp+10h] BYREF

  v2 = IconLayout::Create((struct IconLayout **)&p);
  if ( v2 >= 0 )
  {
    v2 = IconLayout::Initialize((IconLayout *)p);
    if ( v2 >= 0 )
    {
      v2 = IconLayout::DetermineMonitorSetup((IconLayout *)p);
      if ( v2 >= 0 )
      {
        inserted = DPA_InsertPtr(*this[37], 0x7FFFFFFF, p);
        if ( inserted != -1 )
        {
          v2 = 0;
          *((_DWORD *)this[37] + 2) = inserted;
          *((_BYTE *)this + 304) = 0;
          return (unsigned int)v2;
        }
        v2 = -2147024882;
      }
    }
    IconLayout::Destroy((struct IconLayout **)&p);
  }
  return (unsigned int)v2;
}
