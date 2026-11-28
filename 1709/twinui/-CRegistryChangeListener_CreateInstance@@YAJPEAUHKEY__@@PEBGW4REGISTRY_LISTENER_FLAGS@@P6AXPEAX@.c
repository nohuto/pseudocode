/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800B79D4
 * Callers:
 *     ?_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1800850DC (-_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1800B7CE4 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1800B7E90 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     DllAddRef @ 0x1800B7EB0 (DllAddRef.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x180475280 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        HKEY__ *pvContext,
        const wchar_t *ppInstance,
        REGISTRY_LISTENER_FLAGS hKey,
        void (__fastcall *pszSubkey)(void *),
        void *rlf,
        IRegistryChangeListener **pfnCallback)
{
  _QWORD *v6; // rax
  HKEY__ *v7; // rdx
  const wchar_t *v8; // r8
  REGISTRY_LISTENER_FLAGS v9; // r9d
  _QWORD *v10; // rbx
  HRESULT v11; // edi
  void (__fastcall *v13)(void *); // [rsp+20h] [rbp-18h]

  *pfnCallback = 0LL;
  v6 = operator new(0x60uLL, &std::nothrow);
  v10 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    *((_DWORD *)v6 + 12) = 0;
    v6[8] = 0LL;
    v6[10] = 0LL;
    *((_DWORD *)v6 + 22) = 0;
    *v6 = CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
    v6[1] = CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
    *((_DWORD *)v6 + 4) = 1;
    DllAddRef();
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = CRegistryChangeListener::_Initialize((CRegistryChangeListener *)v10, v7, v8, v9, v13, rlf);
    if ( v11 < 0
      || (v11 = QISearch(
                  v10,
                  `CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  (void **)pfnCallback),
          v11 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)(v10 + 1));
    }
    CRegistryChangeListener::Release((CRegistryChangeListener *)v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
