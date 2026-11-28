/*
 * XREFs of ??0CFolderInfoTip@@QEAA@XZ @ 0x18015777C
 * Callers:
 *     CreateFolderInfoTip @ 0x180156840 (CreateFolderInfoTip.c)
 *     CFolderInfoTip_CreateInstance @ 0x1803D0F40 (CFolderInfoTip_CreateInstance.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

CFolderInfoTip *__fastcall CFolderInfoTip::CFolderInfoTip(CFolderInfoTip *this)
{
  CFolderInfoTip *result; // rax

  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *(_QWORD *)this = &CFolderInfoTip::`vftable'{for `IQueryInfo'};
  *((_QWORD *)this + 1) = &CFolderInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_QWORD *)this + 2) = &CFolderInfoTip::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 3) = &CFolderInfoTip::`vftable'{for `INamespaceWalkCB'};
  *((_QWORD *)this + 4) = &CFolderInfoTip::`vftable'{for `IInitializeFolderInfoTip'};
  *((_DWORD *)this + 10) = 1;
  memset_0((char *)this + 88, 0, 0x78uLL);
  *((_DWORD *)this + 52) = 0;
  memset_0((char *)this + 212, 0, 0x78uLL);
  *((_DWORD *)this + 83) = 0;
  result = this;
  *((_QWORD *)this + 42) = 0LL;
  return result;
}
