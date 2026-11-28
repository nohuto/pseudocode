/*
 * XREFs of RssRemoveAdapterFromBindingAndDereference @ 0x1C021624C
 * Callers:
 *     RssDeleteBinding @ 0x1C0216168 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C0222160 (RssRefreshPortPresence.c)
 * Callees:
 *     RssDereferenceAdapter @ 0x1C00A1FC8 (RssDereferenceAdapter.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqq @ 0x1C0139584 (McTemplateK0qqqq.c)
 *     McTemplateK0qqqc @ 0x1C01AF260 (McTemplateK0qqqc.c)
 *     RssRemoveAdapter @ 0x1C0241008 (RssRemoveAdapter.c)
 *     RssFindNewBindingForAdapter @ 0x1C02410B0 (RssFindNewBindingForAdapter.c)
 */

__int64 __fastcall RssRemoveAdapterFromBindingAndDereference(_QWORD *P, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rcx
  int v8; // r9d
  int v9; // r9d
  int v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+28h] [rbp-40h]
  GUID v13; // [rsp+40h] [rbp-28h] BYREF

  if ( P[12] == a2 )
    RssFindNewBindingForAdapter();
  v6 = P[12];
  if ( v6 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
    {
      v9 = *((_DWORD *)P + 31);
      *(_QWORD *)v13.Data4 = 0LL;
      *(_QWORD *)&v13.Data1 = &unk_1C01F2564;
      v12 = *((_DWORD *)P + 32);
      *(_DWORD *)v13.Data4 = v9;
      McTemplateK0qqqc(&MICROSOFT_TCPIP_PROVIDER_Context, a2, &v13, v9, *(_DWORD *)(v6 + 52), v12, 0);
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x80000) != 0 )
    {
      v8 = *((_DWORD *)P + 31);
      *(_QWORD *)v13.Data4 = 0LL;
      *(_QWORD *)&v13.Data1 = &unk_1C01F2564;
      v11 = *((_DWORD *)P + 32);
      v10 = *(_DWORD *)(a2 + 52);
      *(_DWORD *)v13.Data4 = v8;
      McTemplateK0qqqq(&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_CHANGE, &v13, v8, v10, v11, 0);
    }
    if ( (unsigned __int8)RssRemoveAdapter(P) && ((*((_DWORD *)P + 38) - 2) & 0xFFFFFFFD) != 0 )
      *a3 = 1;
  }
  return RssDereferenceAdapter((volatile signed __int32 *)P);
}
