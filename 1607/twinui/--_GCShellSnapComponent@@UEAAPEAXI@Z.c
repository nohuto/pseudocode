/*
 * XREFs of ??_GCShellSnapComponent@@UEAAPEAXI@Z @ 0x1805031F4
 * Callers:
 *     ??_ECShellSnapComponent@@WBA@EAAPEAXI@Z @ 0x1801EB7B0 (--_ECShellSnapComponent@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellSnapComponent@@UEAA@XZ @ 0x180503030 (--1CShellSnapComponent@@UEAA@XZ.c)
 */

CShellSnapComponent *__fastcall CShellSnapComponent::`scalar deleting destructor'(CShellSnapComponent *this, char a2)
{
  CShellSnapComponent::~CShellSnapComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
