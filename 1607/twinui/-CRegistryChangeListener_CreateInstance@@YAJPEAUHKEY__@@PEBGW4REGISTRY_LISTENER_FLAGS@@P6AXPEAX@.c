/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180166640
 * Callers:
 *     ?_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180194488 (-_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180163F40 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180163F8C (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     DllAddRef @ 0x180164134 (DllAddRef.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x180577A80 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **ppv)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  void *v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  int v11; // edi
  unsigned int v12; // edx
  __int64 v14; // [rsp+20h] [rbp-18h]

  *ppv = 0LL;
  v6 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (__int64)v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    *((_DWORD *)v6 + 12) = 0;
    v6[8] = 0LL;
    v6[10] = 0LL;
    *((_DWORD *)v6 + 22) = 0;
    *v6 = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
    v6[1] = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
    *((_DWORD *)v6 + 4) = 1;
    DllAddRef();
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = CRegistryChangeListener::_Initialize(v10, v7, v8, v9, v14, a5);
    if ( v11 < 0
      || (v11 = QISearch(
                  (void *)v10,
                  &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  ppv),
          v11 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)(v10 + 8));
    }
    CRegistryChangeListener::Release((CRegistryChangeListener *)v10, v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
