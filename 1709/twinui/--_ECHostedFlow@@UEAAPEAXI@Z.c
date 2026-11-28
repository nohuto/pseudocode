/*
 * XREFs of ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x180169F20
 * Callers:
 *     ??_ECHostedFlow@@WBA@EAAPEAXI@Z @ 0x1800FD2A0 (--_ECHostedFlow@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CHostedFlow@@UEAA@XZ @ 0x180169E8C (--1CHostedFlow@@UEAA@XZ.c)
 */

CHostedFlow *__fastcall CHostedFlow::`vector deleting destructor'(CHostedFlow *this, char a2)
{
  CHostedFlow::~CHostedFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
