/*
 * XREFs of ??_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180120C90
 * Callers:
 *     ??_EETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x180027910 (--_EETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180120468 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ETWConsumer *__fastcall Microsoft::Diagnostics::ETWConsumer::`vector deleting destructor'(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::ETWConsumer::~ETWConsumer(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
