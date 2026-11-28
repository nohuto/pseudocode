/*
 * XREFs of ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z @ 0x1803E460C
 * Callers:
 *     ??_ECExecuteVerbOnProperty@@W7EAAPEAXI@Z @ 0x18017F090 (--_ECExecuteVerbOnProperty@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x180028F68 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CExecuteVerbOnProperty *__fastcall CExecuteVerbOnProperty::`scalar deleting destructor'(
        CExecuteVerbOnProperty *this,
        char a2)
{
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 16);
  *((_DWORD *)this + 31) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CExecuteVerbOnProperty *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
