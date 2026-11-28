/*
 * XREFs of INamedPropertyStore_GetBool @ 0x18047A564
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x180465238 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall INamedPropertyStore_GetBool(__int64 a1, __int64 a2, BOOL *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&propvarIn.vt = 0uLL;
  *a3 = 0;
  propvarIn.bstrblobVal.pData = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a1 + 24LL))(
         a1,
         L"HasModifiedLocations",
         &propvarIn);
  if ( v4 >= 0 )
  {
    if ( propvarIn.vt )
      v4 = PropVariantToBoolean(&propvarIn, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v4;
}
