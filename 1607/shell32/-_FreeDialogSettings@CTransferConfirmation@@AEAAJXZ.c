/*
 * XREFs of ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x18040109C
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x18025162C (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ??1CTransferConfirmation@@UEAA@XZ @ 0x1803FDB0C (--1CTransferConfirmation@@UEAA@XZ.c)
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1803FE1E0 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008DD6C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x1803FE094 (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ.c)
 */

__int64 __fastcall CTransferConfirmation::_FreeDialogSettings(CTransferConfirmation *this)
{
  HLOCAL *v1; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  HICON v5; // rcx

  *((_DWORD *)this + 31) = 0;
  v1 = (HLOCAL *)((char *)this + 288);
  *((_DWORD *)this + 68) = 16896;
  v3 = 2LL;
  do
  {
    ConfirmationUIUtils::CConfirmItemInfo::Clear(v1);
    v1 += 6;
    --v3;
  }
  while ( v3 );
  *((_DWORD *)this + 96) = 0;
  v4 = (void *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)this + 20) = 0LL;
  }
  v5 = (HICON)*((_QWORD *)this + 23);
  if ( v5 )
  {
    DestroyIcon(v5);
    *((_QWORD *)this + 23) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 27));
  *((_QWORD *)this + 27) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  *((_DWORD *)this + 42) = 0;
  return 0LL;
}
