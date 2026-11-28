/*
 * XREFs of ?_GetAppNameFromCLSID@CFileInUseWrapper@@AEAAJAEBU_GUID@@PEAPEAG@Z @ 0x18037C0D8
 * Callers:
 *     ?GetAppName@CFileInUseWrapper@@UEAAJPEAPEAG@Z @ 0x18037B890 (-GetAppName@CFileInUseWrapper@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileInUseWrapper::_GetAppNameFromCLSID(
        CFileInUseWrapper *this,
        const struct _GUID *a2,
        unsigned __int16 **a3)
{
  HRESULT v4; // ebx
  int v6; // [rsp+40h] [rbp-30h]
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  CLSID clsid; // [rsp+50h] [rbp-20h] BYREF

  *a3 = 0LL;
  clsid = CLSID_QueryAssociations;
  v4 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v4 >= 0 )
  {
    v4 = ProgIDFromCLSID(a2, (LPOLESTR *)&clsid);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             *(_QWORD *)&clsid.Data1,
             0LL,
             0LL);
      if ( v4 >= 0 )
      {
        v6 = 0;
        v4 = -2147024882;
        (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 32LL, 4LL);
      }
      CoTaskMemFree(*(LPVOID *)&clsid.Data1);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
