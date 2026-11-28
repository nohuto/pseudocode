/*
 * XREFs of ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x1803FDAAC
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803FDBA4 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterr_ea_1803FDBA4.c)
 *     ??_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z @ 0x1803FDC0C (--_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z.c)
 *     ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z @ 0x1803FDC5C (--_GCByValueOperationInterrupt@@UEAAPEAXI@Z.c)
 *     ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z @ 0x1803FDC94 (--_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CByValueOperationInterrupt::~CByValueOperationInterrupt(CByValueOperationInterrupt *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
  *((_QWORD *)this + 4) = &CMarshalByValue::`vftable';
}
