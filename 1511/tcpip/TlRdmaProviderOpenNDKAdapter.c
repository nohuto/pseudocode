/*
 * XREFs of TlRdmaProviderOpenNDKAdapter @ 0x1C017F5E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     FlRdmapGetInterfaceWithPacketProviderRef @ 0x1C017F1A8 (FlRdmapGetInterfaceWithPacketProviderRef.c)
 *     Template_qpq @ 0x1C017F4B0 (Template_qpq.c)
 */

__int64 __fastcall TlRdmaProviderOpenNDKAdapter(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rcx
  int v6; // ebx
  _QWORD *InterfaceWithPacketProviderRef; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rdi
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int64 v15; // r8
  _QWORD *v16; // rcx
  _TBYTE v17; // [rsp+30h] [rbp-48h] BYREF
  __int16 v18; // [rsp+3Ah] [rbp-3Eh]

  v4 = *(_QWORD *)(a1 + 40);
  *a4 = 0LL;
  *(_QWORD *)((char *)&v17 + 2) = 0LL;
  v6 = a3;
  LODWORD(v17) = a2;
  v18 = 0;
  LOWORD(a2) = a2 - 1;
  if ( (unsigned __int16)a2 <= 1u )
  {
    InterfaceWithPacketProviderRef = FlRdmapGetInterfaceWithPacketProviderRef(v4 + 544, a3);
    v12 = InterfaceWithPacketProviderRef;
    if ( InterfaceWithPacketProviderRef )
    {
      v14 = NdisOpenNDKAdapter(InterfaceWithPacketProviderRef[128], &v17, a4);
      if ( v14 )
      {
        ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v12[10], 1u);
      }
      else
      {
        v16 = (_QWORD *)*a4;
        v16[1] = v12;
        v16[2] = v16[5];
        v16[5] = NdkpiAdapterDispatch;
      }
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x400000) != 0 )
        Template_qpq((__int64)v16, v13, v15, v6, *a4, v14);
      return v14;
    }
    else
    {
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x400000) != 0 )
        Template_qpq(v10, v9, v11, v6, 0, 17);
      return 3221291025LL;
    }
  }
  else
  {
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x400000) != 0 )
      Template_qpq(v4, a2, a3, a3, 0, 4);
    return 3221291012LL;
  }
}
