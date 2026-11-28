/*
 * XREFs of ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x1400444F4
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140044164 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_SD @ 0x140041530 (WPP_SF_SD.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140051404 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall ValidateScreenSaver(struct _WLSM_GLOBAL_CONTEXT *a1, struct SCREEN_SAVER_DATA *a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // r15
  const wchar_t *v4; // rsi
  unsigned int v5; // edi
  __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  wchar_t *v8; // rax
  HANDLE *v9; // rcx
  int v10; // eax
  LPWSTR FilePart; // [rsp+38h] [rbp-40h] BYREF
  WCHAR Buffer; // [rsp+90h] [rbp+18h] BYREF
  wchar_t *v14; // [rsp+98h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  v14 = 0LL;
  FilePart = 0LL;
  v5 = *((_DWORD *)a2 + 1);
  if ( v5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * v6) );
    v7 = v6 + 1;
    v8 = (wchar_t *)WLAlloc(2 * v7);
    v4 = v8;
    v14 = v8;
    if ( !v8 )
    {
LABEL_5:
      v5 = 0;
      goto LABEL_17;
    }
    StringCchCopyW(v8, v7, *((const unsigned __int16 **)a2 + 1));
    v4[v7 - 1 - lstrlenW(Parameters)] = 0;
    v9 = (HANDLE *)*((_QWORD *)v3 + 3);
    if ( v9 )
    {
      v10 = CUser::ImpersonateUser(v9);
      if ( v10 )
      {
        a1 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_70de175a5d071c87d6ea28426fe953a3_Traceguids,
            v10);
        }
        goto LABEL_5;
      }
    }
    if ( !SearchPathW(0LL, (LPCWSTR)v4, 0LL, 2u, &Buffer, &FilePart) )
    {
      v5 = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_70de175a5d071c87d6ea28426fe953a3_Traceguids,
          v4);
      }
    }
  }
LABEL_17:
  if ( *((_QWORD *)v3 + 3) )
    CUser::StopImpersonating(a1);
  if ( v4 )
    UHHeapFree((LPVOID *)&v14);
  return v5;
}
