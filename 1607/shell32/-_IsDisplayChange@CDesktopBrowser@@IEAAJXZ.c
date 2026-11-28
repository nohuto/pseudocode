/*
 * XREFs of ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCB0C
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCC44 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?Create@IconLayout@@SAJPEAPEAV1@@Z @ 0x180064520 (-Create@IconLayout@@SAJPEAPEAV1@@Z.c)
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x180064560 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 *     ?Initialize@IconLayout@@QEAAJXZ @ 0x180064638 (-Initialize@IconLayout@@QEAAJXZ.c)
 *     ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x18006468C (-DetermineMonitorSetup@IconLayout@@QEAAJXZ.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?MonitorSetupsEqual@IconLayoutStore@@SAJPEBVIconLayout@@0@Z @ 0x18009160C (-MonitorSetupsEqual@IconLayoutStore@@SAJPEBVIconLayout@@0@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_IsDisplayChange(HDPA **this)
{
  HDSA *Ptr; // rsi
  int v2; // ebx
  int v3; // eax
  struct IconLayout *v5; // [rsp+30h] [rbp+8h] BYREF

  Ptr = (HDSA *)g_pfn_DPA_GetPtr(*this[37], *((int *)this[37] + 2));
  if ( Ptr )
  {
    v2 = IconLayout::Create(&v5);
    if ( v2 >= 0 )
    {
      v2 = IconLayout::Initialize(v5);
      if ( v2 >= 0 )
      {
        v2 = IconLayout::DetermineMonitorSetup((HDSA *)v5);
        if ( v2 >= 0 )
        {
          v3 = IconLayoutStore::MonitorSetupsEqual(Ptr, (HDSA *)v5);
          v2 = 1;
          if ( v3 )
          {
            if ( v3 == 1 )
              v3 = 0;
            v2 = v3;
          }
        }
      }
      IconLayout::Destroy((HDSA **)&v5);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
