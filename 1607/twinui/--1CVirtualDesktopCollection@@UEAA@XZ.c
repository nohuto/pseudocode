/*
 * XREFs of ??1CVirtualDesktopCollection@@UEAA@XZ @ 0x18054CA5C
 * Callers:
 *     ??_GCVirtualDesktopCollection@@UEAAPEAXI@Z @ 0x18054CB50 (--_GCVirtualDesktopCollection@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x18017CA80 (-InternalRelease@-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18017E45C (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CVirtualDesktopCollection::~CVirtualDesktopCollection(CVirtualDesktopCollection *this)
{
  char *v2; // rbx
  unsigned __int64 v3; // rsi

  v2 = (char *)this + 48;
  if ( *((_QWORD *)this + 6) )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 7) )
    {
      do
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)(*(_QWORD *)v2 + 8 * v3++));
      while ( v3 < *((_QWORD *)v2 + 1) );
    }
    CoTaskMemFree(*(LPVOID *)v2);
    *(_QWORD *)v2 = 0LL;
  }
  *((_QWORD *)v2 + 1) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
