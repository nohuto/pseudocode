/*
 * XREFs of ??_ECSystemToastPrompt@@UEAAPEAXI@Z @ 0x180450160
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSystemToastPrompt@@UEAA@XZ @ 0x1804500C8 (--1CSystemToastPrompt@@UEAA@XZ.c)
 */

CSystemToastPrompt *__fastcall CSystemToastPrompt::`vector deleting destructor'(CSystemToastPrompt *this, char a2)
{
  CSystemToastPrompt::~CSystemToastPrompt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
