/*
 * XREFs of ??1CFilePicker@@UEAA@XZ @ 0x18048C9FC
 * Callers:
 *     ??1?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18048C970 (--1-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFileUpdateManager@Pick.c)
 *     ??_GCFilePicker@@UEAAPEAXI@Z @ 0x18048D2A0 (--_GCFilePicker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CCallerInformation@@QEAA@XZ @ 0x18048C9AC (--1CCallerInformation@@QEAA@XZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x18048DD08 (-Clear@CPickerParameters@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFilePicker::~CFilePicker(LPVOID *this)
{
  CCallerInformation::~CCallerInformation(this + 30);
  CPickerParameters::Clear((CPickerParameters *)(this + 6));
  CThreadRefTaker::~CThreadRefTaker((CThreadRefTaker *)this);
}
