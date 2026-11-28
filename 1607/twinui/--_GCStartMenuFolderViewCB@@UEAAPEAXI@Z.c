/*
 * XREFs of ??_GCStartMenuFolderViewCB@@UEAAPEAXI@Z @ 0x1803E9330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

void **__fastcall CStartMenuFolderViewCB::`scalar deleting destructor'(void **this, char a2)
{
  CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(this + 3);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
