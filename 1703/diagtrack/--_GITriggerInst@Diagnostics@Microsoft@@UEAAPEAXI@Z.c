/*
 * XREFs of ??_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180157230
 * Callers:
 *     <none>
 * Callees:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800408E0 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::ITriggerInst *__fastcall Microsoft::Diagnostics::ITriggerInst::`scalar deleting destructor'(
        Microsoft::Diagnostics::ITriggerInst *this,
        char a2)
{
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
