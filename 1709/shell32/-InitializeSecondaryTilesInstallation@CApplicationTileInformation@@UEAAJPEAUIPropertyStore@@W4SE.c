/*
 * XREFs of ?InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@W4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x18038EF50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CApplicationTileInformation::InitializeSecondaryTilesInstallation(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // r14
  HRESULT result; // eax
  int v6; // ebx
  unsigned int v7; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF

  v3 = (_QWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 116) = a3 != 0;
  *(_DWORD *)(a1 + 120) = (a3 == 2) + 4;
  result = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)(a1 + 80));
  if ( result >= 0 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      if ( v7 >= 4 )
        break;
      pvar.vt = 0;
      if ( (*(int (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(
             a2,
             *(&off_18052C000 + v7),
             &pvar) >= 0 )
      {
        if ( pvar.vt )
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(*(_QWORD *)*v3 + 48LL))(
                 *v3,
                 *(&off_18052C000 + v7),
                 &pvar);
      }
      PropVariantClear(&pvar);
      ++v7;
    }
    while ( v6 >= 0 );
    return v6;
  }
  return result;
}
