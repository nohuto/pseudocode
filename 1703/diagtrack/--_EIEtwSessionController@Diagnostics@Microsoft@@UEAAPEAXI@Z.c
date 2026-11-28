/*
 * XREFs of ??_EIEtwSessionController@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180154270
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IEtwSessionController *__fastcall Microsoft::Diagnostics::IEtwSessionController::`vector deleting destructor'(
        Microsoft::Diagnostics::IEtwSessionController *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEtwSessionController::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
