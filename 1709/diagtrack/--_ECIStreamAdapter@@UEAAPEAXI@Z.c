/*
 * XREFs of ??_ECIStreamAdapter@@UEAAPEAXI@Z @ 0x180146CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CIStreamAdapter *__fastcall CIStreamAdapter::`vector deleting destructor'(CIStreamAdapter *this, char a2)
{
  *(_QWORD *)this = &CIStreamAdapter::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
