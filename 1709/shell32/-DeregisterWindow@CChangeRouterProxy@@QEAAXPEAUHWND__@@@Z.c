/*
 * XREFs of ?DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z @ 0x18023D3D0
 * Callers:
 *     SHChangeNotifyDeregisterWindow @ 0x18023E2E0 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x18002F218 (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 */

void __fastcall CChangeRouterProxy::DeregisterWindow(CChangeRouterProxy *this, HWND a2)
{
  int i; // ebx
  _DWORD *v5; // rax
  struct PROXYCLIENT *ItemPtr; // rax
  int v7; // r8d

  for ( i = 0; ; ++i )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 1);
    if ( v5 )
      LODWORD(v5) = *v5;
    if ( i >= (int)v5 )
      break;
    ItemPtr = (struct PROXYCLIENT *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 1), i);
    if ( *((HWND *)ItemPtr + 1) == a2 && *(_DWORD *)ItemPtr != 3 )
      CChangeRouterProxy::_SendDeregister((HWND *)this, ItemPtr, v7);
  }
}
