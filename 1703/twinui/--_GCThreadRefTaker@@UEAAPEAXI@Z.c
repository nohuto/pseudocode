/*
 * XREFs of ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x18018CEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x18003458C (--1CThreadRefTaker@@UEAA@XZ.c)
 */

CSTARequiringThreadRefTaker *__fastcall CThreadRefTaker::`scalar deleting destructor'(
        CSTARequiringThreadRefTaker *this,
        char a2)
{
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
