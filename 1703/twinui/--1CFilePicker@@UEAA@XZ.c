/*
 * XREFs of ??1CFilePicker@@UEAA@XZ @ 0x1803A69DC
 * Callers:
 *     ??1?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803A6954 (--1-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFileUpdateManager@Pick.c)
 *     ??_GCFilePicker@@UEAAPEAXI@Z @ 0x1803A7190 (--_GCFilePicker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CCallerInformation@@QEAA@XZ @ 0x1803A6990 (--1CCallerInformation@@QEAA@XZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1803A7A80 (-Clear@CPickerParameters@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePicker::~CFilePicker(CFilePicker *this)
{
  CCallerInformation::~CCallerInformation(&this->_callerInformation);
  CPickerParameters::Clear(&this->_params);
  CThreadRefTaker::~CThreadRefTaker((CSTARequiringThreadRefTaker *)this);
}
