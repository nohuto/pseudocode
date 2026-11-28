/*
 * XREFs of sub_180546920 @ 0x180546920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 */

__int64 __fastcall sub_180546920(__int64 a1, __int64 a2)
{
  HRESULT v4; // edi
  void *v5; // rsi
  PROPVARIANT v7; // [rsp+20h] [rbp-A9h] BYREF
  PROPVARIANT v8; // [rsp+38h] [rbp-91h] BYREF
  PROPVARIANT v9; // [rsp+50h] [rbp-79h] BYREF
  PROPVARIANT v10; // [rsp+68h] [rbp-61h] BYREF
  PROPVARIANT v11; // [rsp+80h] [rbp-49h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-31h] BYREF
  PROPVARIANT v13; // [rsp+B0h] [rbp-19h] BYREF
  PROPVARIANT v14; // [rsp+C8h] [rbp-1h] BYREF
  PROPVARIANT v15; // [rsp+E0h] [rbp+17h] BYREF
  void *ppv; // [rsp+138h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+140h] [rbp+77h] BYREF

  v17 = a2;
  ppv = 0LL;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = PSCreateMemoryPropertyStore(&stru_18061FE80, &ppv);
  if ( v4 >= 0 )
  {
    v15.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
           a2,
           L"MTCCapabilities",
           &v15) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
        ppv,
        L"MTCCapabilities",
        &v15);
    v13.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(a2, L"MTCTitle", &v13) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(ppv, L"MTCTitle", &v13);
    v11.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(a2, L"MTCArtist", &v11) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(ppv, L"MTCArtist", &v11);
    v9.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
           a2,
           L"MTCSessionType",
           &v9) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
        ppv,
        L"MTCSessionType",
        &v9);
    v7.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
           a2,
           L"MTCThumbnailStatus",
           &v7) >= 0
      && (!v7.vt || v7.vt == 11 && v7.iVal == -1) )
    {
      pvar.vt = 0;
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
             a2,
             L"MTCThumbnail",
             &pvar) >= 0 )
        (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
          ppv,
          L"MTCThumbnail",
          &pvar);
      PropVariantClear(&pvar);
    }
    v8.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
           a2,
           L"MTCSessionCount",
           &v8) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
        ppv,
        L"MTCSessionCount",
        &v8);
    v14.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(a2, L"MTCType", &v14) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(ppv, L"MTCType", &v14);
    v10.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(a2, L"MTCAppId", &v10) >= 0 )
      (*(void (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(ppv, L"MTCAppId", &v10);
    v5 = ppv;
    if ( ppv )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 8LL))(ppv);
      if ( PostMessageW(*(HWND *)(a1 + 48), 0x41Eu, 0LL, (LPARAM)v5) )
      {
        v4 = 0;
      }
      else
      {
        v4 = sub_1800B1F90();
        if ( v4 < 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    else
    {
      v4 = -2147467259;
    }
    PropVariantClear(&v10);
    PropVariantClear(&v14);
    PropVariantClear(&v8);
    PropVariantClear(&v7);
    PropVariantClear(&v9);
    PropVariantClear(&v11);
    PropVariantClear(&v13);
    PropVariantClear(&v15);
  }
  sub_1801F49F0(&v17);
  sub_1801F49F0(&ppv);
  return (unsigned int)v4;
}
