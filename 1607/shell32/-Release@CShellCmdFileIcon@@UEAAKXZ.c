/*
 * XREFs of ?Release@CShellCmdFileIcon@@UEAAKXZ @ 0x1803842A0
 * Callers:
 *     ?Release@CShellCmdFileIcon@@W7EAAKXZ @ 0x1801B83B0 (-Release@CShellCmdFileIcon@@W7EAAKXZ.c)
 *     ?Release@CShellCmdFileIcon@@WBA@EAAKXZ @ 0x1801B83C0 (-Release@CShellCmdFileIcon@@WBA@EAAKXZ.c)
 *     CShellCmdFileIcon_CreateInstance @ 0x180384840 (CShellCmdFileIcon_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CShellCmdFileIcon::Release(CShellCmdFileIcon *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CShellCmdFileIcon::`vftable'{for `IExtractIconA'};
    *((_QWORD *)this + 1) = &CShellCmdFileIcon::`vftable'{for `IExtractIconW'};
    *((_QWORD *)this + 2) = &CShellCmdFileIcon::`vftable'{for `IPersistFile'};
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
