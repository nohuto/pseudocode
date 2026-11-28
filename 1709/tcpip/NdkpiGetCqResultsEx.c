/*
 * XREFs of NdkpiGetCqResultsEx @ 0x1C01AC2E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqppddqx @ 0x1C01A9AF0 (McTemplateK0pqqppddqx.c)
 */

__int64 __fastcall NdkpiGetCqResultsEx(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned __int64 *v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-78h]
  __int64 v10; // [rsp+28h] [rbp-70h]
  __int64 v11; // [rsp+40h] [rbp-58h]
  __int64 v12; // [rsp+48h] [rbp-50h]
  __int64 v13; // [rsp+50h] [rbp-48h]
  unsigned __int128 v14; // [rsp+60h] [rbp-38h] BYREF

  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  v5 = 0;
  v6 = v4;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) && (dword_1C01F6F34 & 0x400000) != 0 && v4 )
  {
    v7 = (unsigned __int64 *)(a2 + 16);
    do
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
      {
        v14 = *v7;
        LODWORD(v13) = *((_DWORD *)v7 + 2);
        LODWORD(v12) = v6;
        LODWORD(v11) = v5 + 1;
        LODWORD(v10) = *((_DWORD *)v7 - 3);
        LODWORD(v9) = *((_DWORD *)v7 - 4);
        McTemplateK0pqqppddqx(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          v14,
          (const GUID *)&v14,
          a1,
          v9,
          v10,
          *(v7 - 1),
          (_QWORD)v14,
          v11,
          v12,
          v13,
          v7[2]);
      }
      ++v5;
      v7 += 5;
    }
    while ( v5 < v6 );
  }
  return v6;
}
