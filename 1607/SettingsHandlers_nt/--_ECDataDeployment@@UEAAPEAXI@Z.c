/*
 * XREFs of ??_ECDataDeployment@@UEAAPEAXI@Z @ 0x18029CA40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataDeployment@@UEAA@XZ @ 0x18029C5CC (--1CDataDeployment@@UEAA@XZ.c)
 */

CDataDeployment *__fastcall CDataDeployment::`vector deleting destructor'(CDataDeployment *this, char a2)
{
  CDataDeployment::~CDataDeployment(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
