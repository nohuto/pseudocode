/*
 * XREFs of ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x18038C9F0
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x18017BEC0 (-Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 *     CFDFolderNotifySourceWrapper_CreateInstance @ 0x180392040 (CFDFolderNotifySourceWrapper_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x18038C988 (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::Release(CFDFolderNotifySourceWrapper *this)
{
  unsigned __int32 v2; // edi
  CFDFolderNotifySource *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
    *((_QWORD *)this + 1) = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
    v3 = (CFDFolderNotifySource *)*((_QWORD *)this + 4);
    if ( v3 )
      CFDFolderNotifySource::Release(v3);
    CoTaskMemFree(*((LPVOID *)this + 3));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
