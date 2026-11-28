/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801245E4
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800331E0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180065950 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x18006689C (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?Setup@RegistryObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1801244FC (-Setup@RegistryObserver@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1801247A0 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180124A80 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x180124AB0 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **ppv)
{
  char *v8; // rax
  char *v9; // rbx
  HRESULT v10; // edi

  *ppv = 0LL;
  v8 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_DWORD *)v8 + 12) = 0;
    *((_QWORD *)v8 + 8) = 0LL;
    *((_QWORD *)v8 + 10) = 0LL;
    *((_DWORD *)v8 + 22) = 0;
    *(_QWORD *)v8 = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
    *((_QWORD *)v8 + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
    *((_DWORD *)v8 + 4) = 1;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = CRegistryChangeListener::_Initialize(v9, a1, a2);
    if ( v10 < 0
      || (v10 = QISearch(
                  v9,
                  &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  ppv),
          v10 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)(v9 + 8));
    }
    CRegistryChangeListener::Release((CRegistryChangeListener *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
