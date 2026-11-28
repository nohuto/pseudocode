/*
 * XREFs of ??$TryBackForView@AEAI@ViewManagerInteropTraceLogging@@SAXAEAI@Z @ 0x180044634
 * Callers:
 *     ?TryBackForView@ViewManagerBridge@@UEAAJPEAUIUnknown@@@Z @ 0x180053660 (-TryBackForView@ViewManagerBridge@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::TryBackForView<unsigned int &>(int *a1)
{
  struct ViewManagerInteropLogging *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  int v4; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v2 = ViewManagerInteropLogging::Instance();
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *a1;
    v10 = 0;
    v6 = v4;
    v8 = &v6;
    v9 = 4;
    LODWORD(v2) = TlgWrite(v3, &unk_18069E0C6, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v2;
}
