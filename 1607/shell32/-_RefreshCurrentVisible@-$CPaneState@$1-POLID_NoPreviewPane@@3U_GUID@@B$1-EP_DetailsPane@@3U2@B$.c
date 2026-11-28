/*
 * XREFs of ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x180050CC4
 * Callers:
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x180050D30 (-IsVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x18042F6E0 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(
        __int64 a1)
{
  HRESULT v2; // eax
  int v3; // edx
  BOOL value; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 24) & 0x20000) == 0 )
  {
    v2 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 8), *(LPCWSTR *)a1, &value);
    v3 = 0;
    if ( v2 >= 0 )
    {
      LOBYTE(v3) = value;
      if ( v3 != (*(_BYTE *)(a1 + 24) & 1) )
        *(_DWORD *)(a1 + 24) = 2 - value;
    }
  }
}
