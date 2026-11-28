/*
 * XREFs of ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x180192BE0
 * Callers:
 *     ??_ECHostedFlow@@WBA@EAAPEAXI@Z @ 0x1801288A0 (--_ECHostedFlow@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CHostedFlow@@UEAA@XZ @ 0x180192B48 (--1CHostedFlow@@UEAA@XZ.c)
 */

CHostedFlow *__fastcall CHostedFlow::`vector deleting destructor'(CHostedFlow *this, char a2)
{
  CHostedFlow::~CHostedFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
