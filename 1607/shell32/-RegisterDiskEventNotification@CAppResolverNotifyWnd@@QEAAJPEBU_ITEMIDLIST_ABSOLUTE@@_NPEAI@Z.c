/*
 * XREFs of ?RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAI@Z @ 0x180058454
 * Callers:
 *     ?RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJAEBU_GUID@@K_NPEAI@Z @ 0x1800587B8 (-RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJAEBU_GUID@@K_NPEAI@Z.c)
 * Callees:
 *     ?Create@RegisterArgs@CAppResolverNotifyWnd@@SAJIPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x1800588E4 (-Create@RegisterArgs@CAppResolverNotifyWnd@@SAJIPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z.c)
 *     ?Destroy@RegisterArgs@CAppResolverNotifyWnd@@SAXPEAV12@@Z @ 0x180058970 (-Destroy@RegisterArgs@CAppResolverNotifyWnd@@SAXPEAV12@@Z.c)
 */

__int64 __fastcall CAppResolverNotifyWnd::RegisterDiskEventNotification(
        HWND *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        bool a3,
        unsigned int *a4)
{
  _DWORD *v5; // rax
  unsigned int i; // ebx
  int v8; // edi
  WPARAM wParam; // [rsp+48h] [rbp+20h] BYREF

  v5 = this + 3;
  for ( i = 0; i < 0xB; ++i )
  {
    if ( !*v5 )
      break;
    ++v5;
  }
  if ( i == 11 )
  {
    i = -1;
    v8 = -2147024882;
  }
  else
  {
    v8 = CAppResolverNotifyWnd::RegisterArgs::Create(i, a2, a3, (struct CAppResolverNotifyWnd::RegisterArgs **)&wParam);
    if ( v8 >= 0 && !SendNotifyMessageW(*this, 0x8000u, wParam, 0LL) )
      CAppResolverNotifyWnd::RegisterArgs::Destroy((struct CAppResolverNotifyWnd::RegisterArgs *)wParam);
  }
  *a4 = i;
  return (unsigned int)v8;
}
