/*
 * XREFs of ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1803B5D78
 * Callers:
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1803B6CA0 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1803B6F34 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetInfoTipText(
        CListViewHost *this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  __int64 v5; // rax
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edi
  int v11; // eax
  unsigned __int16 *v12; // rbx
  unsigned int v13; // edi
  PWSTR v14; // rcx
  PWSTR v15; // rcx
  WCHAR *v16; // rdi
  PWSTR v17; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszOut; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)a2;
  ppszOut = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *))(v5 + 24))(
         a2,
         0LL,
         &PKEY_InfoTipText,
         &pvar);
  if ( v7 >= 0 && (_DWORD)pv != 1 )
  {
    v7 = -2147483638;
    PropVariantClear(&pvar);
  }
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = PropVariantToStringAlloc(&pvar, &ppszOut);
  PropVariantClear(&pvar);
  if ( v7 < 0 )
    goto LABEL_17;
  if ( a3 )
  {
    v8 = -1LL;
    pv = 0LL;
    v9 = -1LL;
    do
      ++v9;
    while ( a3[v9] );
    do
      ++v8;
    while ( ppszOut[v8] );
    v10 = v9 + v8 + 1;
    v11 = _AllocStringWorker<CTCoAllocPolicy>(v9, (__int64)ppszOut, a3, v10, (__int64)&pv, (char **)&pv);
    v12 = (unsigned __int16 *)pv;
    v7 = v11;
    if ( v11 >= 0 )
    {
      v13 = v10 + 1;
      v7 = StringCchCatW((unsigned __int16 *)pv, v13, (char *)L"\n");
      if ( v7 >= 0 )
      {
        v7 = StringCchCatW(v12, v13, (char *)ppszOut);
        if ( v7 >= 0 )
        {
          v14 = ppszOut;
          ppszOut = 0LL;
          CoTaskMemFree(v14);
          v15 = ppszOut;
          v16 = v12;
          ppszOut = 0LL;
          v12 = 0LL;
          CoTaskMemFree(v15);
          ppszOut = v16;
        }
      }
    }
    CoTaskMemFree(v12);
  }
  if ( v7 < 0 )
  {
LABEL_17:
    v17 = ppszOut;
  }
  else
  {
    v17 = 0LL;
    *a4 = ppszOut;
  }
  ppszOut = 0LL;
  CoTaskMemFree(v17);
  return (unsigned int)v7;
}
