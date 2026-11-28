/*
 * XREFs of GetDefaultBrowserNameAndIconIndex @ 0x18047B214
 * Callers:
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x180214AC4 (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetDefaultBrowserNameAndIconIndex(char **a1, int *a2)
{
  unsigned __int64 v4; // rdi
  int v5; // ebx
  UINT v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v11[2]; // [rsp+48h] [rbp-B8h] BYREF
  CLSID clsid; // [rsp+50h] [rbp-B0h] BYREF
  SHFILEINFOW psfi; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v14[264]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR pszPath[264]; // [rsp+530h] [rbp+430h] BYREF

  if ( a1 )
    *a1 = 0LL;
  v4 = -1LL;
  ppv = 0LL;
  *a2 = -1;
  clsid = CLSID_QueryAssociations;
  v5 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           L"HTTP",
           0LL,
           0LL);
    if ( v5 >= 0 )
    {
      v11[0] = 260;
      v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD, WCHAR *, _DWORD *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             64LL,
             2LL,
             0LL,
             pszPath,
             v11);
      if ( v5 >= 0 )
      {
        v5 = -2147467259;
        if ( SHGetFileInfoW_0(pszPath, 0x80u, &psfi, v6, 0x111u) )
        {
          *a2 = psfi.iIcon;
          if ( a1 )
          {
            v11[1] = 260;
            v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   64LL,
                   4LL,
                   0LL);
            if ( v5 >= 0 )
            {
              do
                ++v4;
              while ( v14[v4] );
              v5 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v14, v4, (__int64)v14, a1);
            }
          }
          if ( psfi.hIcon )
            DestroyIcon(psfi.hIcon);
        }
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)v5;
}
