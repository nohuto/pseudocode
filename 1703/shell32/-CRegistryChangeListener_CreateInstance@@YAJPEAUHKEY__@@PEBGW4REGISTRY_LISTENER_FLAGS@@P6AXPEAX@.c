/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800224A4
 * Callers:
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180022090 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x18008F854 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 * Callees:
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1800226B0 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1800226E8 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180022950 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **ppv)
{
  char *v7; // rax
  __int64 v8; // rdx
  char *v9; // rbx
  HRESULT v10; // edi

  *ppv = 0LL;
  v7 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_QWORD *)v7 + 5) = 0LL;
    *((_DWORD *)v7 + 12) = 0;
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 10) = 0LL;
    *((_DWORD *)v7 + 22) = 0;
    *(_QWORD *)v7 = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
    *((_QWORD *)v7 + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
    *((_DWORD *)v7 + 4) = 1;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = CRegistryChangeListener::_Initialize(v9, v8, a2);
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
