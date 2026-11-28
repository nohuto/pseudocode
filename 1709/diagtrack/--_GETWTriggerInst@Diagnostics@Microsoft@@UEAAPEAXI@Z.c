/*
 * XREFs of ??_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180137B10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180137AB4 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ETWTriggerInst *__fastcall Microsoft::Diagnostics::ETWTriggerInst::`scalar deleting destructor'(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        char a2)
{
  Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
