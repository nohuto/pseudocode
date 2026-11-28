/*
 * XREFs of ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x1400490E4
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140048D54 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_Sl @ 0x14002A9C4 (WPP_SF_Sl.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x140038A08 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 */

__int64 __fastcall ValidateScreenSaver(struct _WLSM_GLOBAL_CONTEXT *a1, struct SCREEN_SAVER_DATA *a2)
{
  CUser *v4; // rcx
  const wchar_t *v5; // rsi
  unsigned int v6; // edi
  unsigned __int64 v7; // r14
  __int64 v8; // rbx
  size_t v9; // rbx
  __int64 v10; // r12
  wchar_t *v11; // rax
  unsigned __int64 v12; // rbx
  HANDLE *v13; // rcx
  int v14; // eax
  LPWSTR FilePart; // [rsp+38h] [rbp-40h] BYREF
  WCHAR Buffer; // [rsp+90h] [rbp+18h] BYREF
  wchar_t *v18; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  FilePart = 0LL;
  v6 = *((_DWORD *)a2 + 1);
  if ( v6 )
  {
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * v8) );
    v9 = v8 + 1;
    v10 = v9;
    v11 = (wchar_t *)WLAlloc(2 * v9);
    v5 = v11;
    v18 = v11;
    if ( !v11 )
      goto LABEL_5;
    StringCchCopyW(v11, v9, *((size_t **)a2 + 1));
    if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_2859628856_63095412_FeatureDescriptorDetails) )
    {
      v12 = v9 - 1;
      do
        ++v7;
      while ( Parameters[v7] );
      if ( v12 < v7 || _wcsicmp(&v5[v12 - v7], Parameters) )
      {
LABEL_5:
        v6 = 0;
        goto LABEL_24;
      }
      v5[v10 - 1 - v7] = 0;
    }
    else
    {
      v5[v10 - 1 - lstrlenW((LPCWSTR)Parameters)] = 0;
    }
    v13 = (HANDLE *)*((_QWORD *)a1 + 3);
    if ( v13 )
    {
      v14 = CUser::ImpersonateUser(v13);
      if ( v14 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_444553d0ebf23ff5ac1bf331dbdfe63f_Traceguids,
            v14);
        }
        goto LABEL_5;
      }
    }
    if ( !SearchPathW(0LL, (LPCWSTR)v5, 0LL, 2u, &Buffer, &FilePart) )
    {
      v6 = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_Sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_444553d0ebf23ff5ac1bf331dbdfe63f_Traceguids,
          v5);
      }
    }
  }
LABEL_24:
  if ( *((_QWORD *)a1 + 3) )
    CUser::StopImpersonating(v4);
  if ( v5 )
    UHHeapFree((LPVOID *)&v18);
  return v6;
}
