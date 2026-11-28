/*
 * XREFs of ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x18041E7E8
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180079550 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?Create@IconLayout@@SAJPEAPEAV1@@Z @ 0x1800329C4 (-Create@IconLayout@@SAJPEAPEAV1@@Z.c)
 *     ?Initialize@IconLayout@@QEAAJXZ @ 0x180032A6C (-Initialize@IconLayout@@QEAAJXZ.c)
 *     ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x180032AD0 (-DetermineMonitorSetup@IconLayout@@QEAAJXZ.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x1800D2864 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 *     ?MonitorSetupsEqual@IconLayoutStore@@SAJPEBVIconLayout@@0@Z @ 0x180443A6C (-MonitorSetupsEqual@IconLayoutStore@@SAJPEBVIconLayout@@0@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_IsDisplayChange(HDPA **this)
{
  unsigned __int64 v1; // rdx
  const struct IconLayout *Ptr; // rsi
  int v3; // ebx
  int v4; // eax
  IconLayout *v6; // [rsp+30h] [rbp+8h] BYREF

  Ptr = (const struct IconLayout *)g_pfn_DPA_GetPtr(*this[37], *((int *)this[37] + 2));
  if ( Ptr )
  {
    v3 = IconLayout::Create(&v6, v1);
    if ( v3 >= 0 )
    {
      v3 = IconLayout::Initialize(v6);
      if ( v3 >= 0 )
      {
        v3 = IconLayout::DetermineMonitorSetup((HDSA *)v6);
        if ( v3 >= 0 )
        {
          v4 = IconLayoutStore::MonitorSetupsEqual(Ptr, v6);
          v3 = 1;
          if ( v4 )
          {
            if ( v4 == 1 )
              v4 = 0;
            v3 = v4;
          }
        }
      }
      IconLayout::Destroy((HDSA **)&v6);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
