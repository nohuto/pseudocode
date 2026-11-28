/*
 * XREFs of TlRdmaProviderOpenNDKAdapter @ 0x1C01A8BE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     FlRdmapGetInterfaceWithPacketProviderRef @ 0x1C01A8764 (FlRdmapGetInterfaceWithPacketProviderRef.c)
 *     McTemplateK0qpq @ 0x1C01A8AA0 (McTemplateK0qpq.c)
 */

__int64 __fastcall TlRdmaProviderOpenNDKAdapter(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rcx
  int v6; // edi
  _QWORD *InterfaceWithPacketProviderRef; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  unsigned int v13; // esi
  __int64 v14; // r8
  _QWORD *v15; // rcx
  _TBYTE v16; // [rsp+30h] [rbp-48h] BYREF
  __int16 v17; // [rsp+3Ah] [rbp-3Eh]

  v4 = *(_QWORD *)(a1 + 40);
  *a4 = 0LL;
  *(_QWORD *)((char *)&v16 + 2) = 0LL;
  v6 = a3;
  LODWORD(v16) = a2;
  v17 = 0;
  LOWORD(a2) = a2 - 1;
  if ( (unsigned __int16)a2 <= 1u )
  {
    InterfaceWithPacketProviderRef = FlRdmapGetInterfaceWithPacketProviderRef(v4 + 544, a3);
    v11 = InterfaceWithPacketProviderRef;
    if ( InterfaceWithPacketProviderRef )
    {
      v13 = NdisOpenNDKAdapter(InterfaceWithPacketProviderRef[128], &v16, a4);
      if ( v13 )
      {
        ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v11[10], 1u);
      }
      else
      {
        v15 = (_QWORD *)*a4;
        v15[1] = v11;
        v15[2] = v15[5];
        v15[5] = NdkpiAdapterDispatch;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
        McTemplateK0qpq(&MICROSOFT_TCPIP_PROVIDER_Context, v12, v14, v6, *a4, v13);
      return v13;
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
        McTemplateK0qpq(&MICROSOFT_TCPIP_PROVIDER_Context, v9, v10, v6, 0, 17);
      return 3221291025LL;
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
      McTemplateK0qpq(&MICROSOFT_TCPIP_PROVIDER_Context, a2, a3, a3, 0, 4);
    return 3221291012LL;
  }
}
