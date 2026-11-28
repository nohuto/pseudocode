/*
 * XREFs of ??_ECIStreamAdapter@@UEAAPEAXI@Z @ 0x180102A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CIStreamAdapter *__fastcall CIStreamAdapter::`vector deleting destructor'(CIStreamAdapter *this, char a2)
{
  *(_QWORD *)this = &CIStreamAdapter::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
