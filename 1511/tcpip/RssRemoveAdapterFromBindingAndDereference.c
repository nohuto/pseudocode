/*
 * XREFs of RssRemoveAdapterFromBindingAndDereference @ 0x1C01E88F0
 * Callers:
 *     RssDeleteBinding @ 0x1C01E81F0 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C01E85C4 (RssRefreshPortPresence.c)
 * Callees:
 *     RssDereferenceAdapter @ 0x1C009E9F4 (RssDereferenceAdapter.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_qqqq @ 0x1C0127550 (Template_qqqq.c)
 *     Template_qqqc @ 0x1C01856FC (Template_qqqc.c)
 *     RssRemoveAdapter @ 0x1C0209010 (RssRemoveAdapter.c)
 *     RssFindNewBindingForAdapter @ 0x1C0209C8C (RssFindNewBindingForAdapter.c)
 */

__int64 __fastcall RssRemoveAdapterFromBindingAndDereference(_QWORD *P, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rcx
  int v7; // r9d
  int v8; // r9d
  int v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+28h] [rbp-40h]
  GUID v13; // [rsp+40h] [rbp-28h] BYREF

  if ( P[12] == a2 )
    RssFindNewBindingForAdapter();
  v6 = P[12];
  if ( v6 )
  {
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x100000) != 0 )
    {
      v8 = *((_DWORD *)P + 31);
      *(_QWORD *)v13.Data4 = 0LL;
      *(_QWORD *)&v13.Data1 = &unk_1C01BA364;
      v12 = *((_DWORD *)P + 32);
      *(_DWORD *)v13.Data4 = v8;
      Template_qqqc(v6, a2, &v13, v8, *(_DWORD *)(v6 + 52), v12, 0);
    }
  }
  else
  {
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x80000) != 0 )
    {
      v7 = *((_DWORD *)P + 31);
      *(_QWORD *)v13.Data4 = 0LL;
      *(_QWORD *)&v13.Data1 = &unk_1C01BA364;
      v11 = *((_DWORD *)P + 32);
      v10 = *(_DWORD *)(a2 + 52);
      *(_DWORD *)v13.Data4 = v7;
      Template_qqqq(0LL, &RSS_PORT_CHANGE, &v13, v7, v10, v11, 0);
    }
    if ( (unsigned __int8)RssRemoveAdapter(P) && ((*((_DWORD *)P + 38) - 2) & 0xFFFFFFFD) != 0 )
      *a3 = 1;
  }
  return RssDereferenceAdapter((volatile signed __int32 *)P);
}
