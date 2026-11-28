/*
 * XREFs of ??_ECTpMessage@@UEAAPEAXI@Z @ 0x18014AD70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTpMessage *__fastcall CTpMessage::`vector deleting destructor'(CTpMessage *this, char a2)
{
  *(_QWORD *)this = &CTpMessage::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
