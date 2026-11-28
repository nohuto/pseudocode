/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180206B98
 * Callers:
 *     ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x1800374C0 (-OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ??0DisplayRotationLockBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CE9C4 (--0DisplayRotationLockBase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180174ED0 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18017A4C0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x18019B2A8 (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??0CResolveMSAccountError@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D3BC8 (--0CResolveMSAccountError@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     DllAddRef @ 0x18001DC04 (DllAddRef.c)
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180206D60 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x180206D90 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180206E94 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        void **ppv)
{
  char *v10; // rax
  char *v11; // rbx
  HRESULT v12; // edi

  *ppv = 0LL;
  v10 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 5) = 0LL;
    *((_DWORD *)v10 + 12) = 0;
    *((_QWORD *)v10 + 8) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
    *((_DWORD *)v10 + 22) = 0;
    *(_QWORD *)v10 = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
    *((_QWORD *)v10 + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
    *((_DWORD *)v10 + 4) = 1;
    DllAddRef();
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = CRegistryChangeListener::_Initialize(v11, a1, a2, a3, a4, a5);
    if ( v12 < 0
      || (v12 = QISearch(
                  v11,
                  &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  ppv),
          v12 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)(v11 + 8));
    }
    CRegistryChangeListener::Release((CRegistryChangeListener *)v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
