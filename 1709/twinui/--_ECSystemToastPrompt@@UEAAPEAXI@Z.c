/*
 * XREFs of ??_ECSystemToastPrompt@@UEAAPEAXI@Z @ 0x18033A960
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSystemToastPrompt@@UEAA@XZ @ 0x18033A8AC (--1CSystemToastPrompt@@UEAA@XZ.c)
 */

CSystemToastPrompt *__fastcall CSystemToastPrompt::`vector deleting destructor'(CSystemToastPrompt *this, char a2)
{
  CSystemToastPrompt::~CSystemToastPrompt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
