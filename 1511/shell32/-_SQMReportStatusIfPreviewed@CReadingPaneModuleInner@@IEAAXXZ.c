/*
 * XREFs of ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x18001EC4C
 * Callers:
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x18001EEF4 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x18040A260 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1802B1668 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 */

void __fastcall CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(CReadingPaneModuleInner *this)
{
  const unsigned __int16 *v2; // rbx
  __int64 v3; // r9
  _BYTE v4[16]; // [rsp+28h] [rbp-59h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v6[16]; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int16 v7[4]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v8; // [rsp+60h] [rbp-21h]
  int v9; // [rsp+68h] [rbp-19h]
  __int16 v10; // [rsp+6Ch] [rbp-15h]
  OLECHAR sz[40]; // [rsp+78h] [rbp-9h] BYREF

  if ( *((_DWORD *)this + 72)
    && *((_DWORD *)this + 73)
    && EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_PreviewStatus) )
  {
    v2 = &pvParam;
    if ( *((_QWORD *)this + 40) )
      v2 = (const unsigned __int16 *)*((_QWORD *)this + 40);
    memset_0(sz, 0, 0x4EuLL);
    StringFromGUID2((const GUID *const)((char *)this + 300), sz, 39);
    v3 = *((unsigned int *)this + 74);
    *(_QWORD *)v7 = 0LL;
    v8 = 0LL;
    v9 = 0;
    v10 = 0;
    StringCchPrintfW(v7, 0xBuLL, L"0x%08x", v3);
    memset_0(v4, 0, 0x30uLL);
    WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)v4, v2);
    WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)v5, sz);
    WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)v6, v7);
    WinSqmAddToStream(0LL, 6241LL, 3LL, v4);
    *((_DWORD *)this + 74) = 0;
    *(GUID *)((char *)this + 300) = GUID_NULL;
    CoTaskMemFree(*((LPVOID *)this + 40));
    *((_QWORD *)this + 40) = 0LL;
    *((_DWORD *)this + 72) = 0;
    *((_DWORD *)this + 73) = 0;
  }
}
