/*
 * XREFs of ??1CTransferConfirmation@@UEAA@XZ @ 0x1803D8D9C
 * Callers:
 *     ??_GCTransferConfirmation@@UEAAPEAXI@Z @ 0x1803D90E0 (--_GCTransferConfirmation@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DD82C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x1800E0528 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803DC0E4 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 */

void __fastcall CTransferConfirmation::~CTransferConfirmation(CTransferConfirmation *this)
{
  *(_QWORD *)this = &CTransferConfirmation::`vftable'{for `CAConfirmCommonDlg'};
  *((_QWORD *)this + 1) = &CTransferConfirmation::`vftable'{for `CConfirmationDlgBase'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 49);
  CTransferConfirmation::_FreeDialogSettings(this);
  `vector destructor iterator'(
    (char *)this + 288,
    48LL,
    2,
    (void (__fastcall *)(char *))ConfirmationUIUtils::CConfirmItemInfo::~CConfirmItemInfo);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  LocalFree(*((HLOCAL *)this + 27));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  *(_QWORD *)this = &CAConfirmCommonDlg::`vftable';
}
