/*
 * XREFs of ??_ECFSFolderPropertyStore@@EEAAPEAXI@Z @ 0x18014E920
 * Callers:
 *     ?Release@CFSFolderPropertyStoreBase@@UEAAKXZ @ 0x1801A06A0 (-Release@CFSFolderPropertyStoreBase@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

PROPVARIANT *__fastcall CFSFolderPropertyStore::`vector deleting destructor'(PROPVARIANT *this, char a2)
{
  LARGE_INTEGER hVal; // rcx
  HANDLE ProcessHeap; // rax

  *(_QWORD *)&this->vt = &CFSFolderPropertyStore::`vftable'{for `IPropertyStore'};
  this->hVal.QuadPart = (LONGLONG)&CFSFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  CoTaskMemFree(this[1].bstrblobVal.pData);
  hVal = this[1].hVal;
  this[1].hVal.QuadPart = 0LL;
  if ( hVal.QuadPart )
    (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)hVal.QuadPart + 16LL))(hVal);
  PropVariantClear(this + 2);
  *(_QWORD *)&this->vt = &CFSFolderPropertyStoreBase::`vftable'{for `IPropertyStore'};
  this->hVal.QuadPart = (LONGLONG)&CFSFolderPropertyStoreBase::`vftable'{for `IObjectWithClassIdentity'};
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
