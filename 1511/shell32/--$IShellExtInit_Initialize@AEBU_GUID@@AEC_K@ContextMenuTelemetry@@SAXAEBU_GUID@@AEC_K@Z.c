/*
 * XREFs of ??$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x1802503EC
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007EDA8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     ?Instance@ContextMenuTelemetry@@KAPEAV1@XZ @ 0x180125208 (-Instance@ContextMenuTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall ContextMenuTelemetry::IShellExtInit_Initialize<_GUID const &,unsigned __int64 volatile &>(
        __int64 a1,
        __int64 a2)
{
  struct ContextMenuTelemetry *v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]
  int v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+5Ch] [rbp-2Ch]
  __int64 v12; // [rsp+60h] [rbp-28h]
  int v13; // [rsp+68h] [rbp-20h]
  int v14; // [rsp+6Ch] [rbp-1Ch]

  v4 = ContextMenuTelemetry::Instance();
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v11 = 0;
      v14 = 0;
      v9 = a1;
      v10 = 16;
      v12 = a2;
      v13 = 8;
      LOBYTE(v4) = TlgWrite(v6, &unk_1806445D6, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
