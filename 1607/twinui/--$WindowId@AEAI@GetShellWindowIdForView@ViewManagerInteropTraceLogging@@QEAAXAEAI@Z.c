/*
 * XREFs of ??$WindowId@AEAI@GetShellWindowIdForView@ViewManagerInteropTraceLogging@@QEAAXAEAI@Z @ 0x18054676C
 * Callers:
 *     ?GetShellWindowIdForView@ViewManagerBridge@@AEAAJPEAUIShellView@Server@Navigation@@PEAI@Z @ 0x180546D40 (-GetShellWindowIdForView@ViewManagerBridge@@AEAAJPEAUIShellView@Server@Navigation@@PEAI@Z.c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::GetShellWindowIdForView::WindowId<unsigned int &>(__int64 a1, int *a2)
{
  struct ViewManagerInteropLogging *v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  int v6; // eax
  int v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]

  v4 = ViewManagerInteropLogging::Instance();
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    v6 = *a2;
    v12 = 0;
    v8 = v6;
    v10 = &v8;
    v11 = 4;
    LODWORD(v4) = TlgWrite(
                    v5,
                    &unk_18069E1C6,
                    (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                    0LL,
                    3u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
