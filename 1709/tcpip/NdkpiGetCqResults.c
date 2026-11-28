/*
 * XREFs of NdkpiGetCqResults @ 0x1C01AC200
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqppdd @ 0x1C01A9A34 (McTemplateK0pqqppdd.c)
 */

__int64 __fastcall NdkpiGetCqResults(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  unsigned int v7; // esi
  __int64 *v8; // rdi
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-68h]
  __int64 v12; // [rsp+28h] [rbp-60h]
  __int64 v13; // [rsp+40h] [rbp-48h]
  __int64 v14; // [rsp+48h] [rbp-40h]
  GUID v15; // [rsp+50h] [rbp-38h] BYREF

  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 32LL))();
  v6 = 0;
  v7 = v4;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) && (dword_1C01F6F34 & 0x400000) != 0 && v4 )
  {
    v8 = (__int64 *)(a2 + 16);
    do
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
      {
        v9 = *v8;
        LODWORD(v14) = v7;
        *(_QWORD *)v15.Data4 = 0LL;
        *(_QWORD *)&v15.Data1 = v9;
        LODWORD(v13) = v6 + 1;
        LODWORD(v12) = *((_DWORD *)v8 - 3);
        LODWORD(v11) = *((_DWORD *)v8 - 4);
        McTemplateK0pqqppdd(&MICROSOFT_TCPIP_PROVIDER_Context, v5, &v15, a1, v11, v12, *(v8 - 1), v9, v13, v14);
      }
      ++v6;
      v8 += 3;
    }
    while ( v6 < v7 );
  }
  return v7;
}
