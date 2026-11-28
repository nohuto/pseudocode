/*
 * XREFs of ??_GCShellSnapComponent@@UEAAPEAXI@Z @ 0x18041FCDC
 * Callers:
 *     ??_ECShellSnapComponent@@WBA@EAAPEAXI@Z @ 0x180137AA0 (--_ECShellSnapComponent@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellSnapComponent@@UEAA@XZ @ 0x18041FB2C (--1CShellSnapComponent@@UEAA@XZ.c)
 */

CShellSnapComponent *__fastcall CShellSnapComponent::`scalar deleting destructor'(CShellSnapComponent *this, char a2)
{
  CShellSnapComponent::~CShellSnapComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
