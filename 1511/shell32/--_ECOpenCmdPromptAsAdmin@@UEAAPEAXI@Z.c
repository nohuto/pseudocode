/*
 * XREFs of ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z @ 0x1803B2420
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x1803B23EC (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 */

COpenCmdPromptAsAdmin *__fastcall COpenCmdPromptAsAdmin::`vector deleting destructor'(
        COpenCmdPromptAsAdmin *this,
        char a2)
{
  COpenCmdPromptAsAdmin::~COpenCmdPromptAsAdmin(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
