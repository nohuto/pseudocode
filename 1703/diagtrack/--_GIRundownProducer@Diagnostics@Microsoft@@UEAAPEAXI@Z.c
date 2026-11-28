/*
 * XREFs of ??_GIRundownProducer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DE8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IRundownProducer *__fastcall Microsoft::Diagnostics::IRundownProducer::`scalar deleting destructor'(
        Microsoft::Diagnostics::IRundownProducer *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
