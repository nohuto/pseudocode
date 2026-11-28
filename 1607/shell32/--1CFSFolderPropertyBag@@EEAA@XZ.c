/*
 * XREFs of ??1CFSFolderPropertyBag@@EEAA@XZ @ 0x1804390A8
 * Callers:
 *     ??_ECFSFolderPropertyBag@@EEAAPEAXI@Z @ 0x1804397A0 (--_ECFSFolderPropertyBag@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSFolderPropertyBag::~CFSFolderPropertyBag(CFSFolderPropertyBag *this)
{
  int v2; // edi
  _QWORD *v3; // rbx

  *(_QWORD *)this = &CFSFolderPropertyBag::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  v2 = 0;
  v3 = (_QWORD *)((char *)this + 24);
  do
  {
    if ( *v3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 16LL))(*v3);
    ++v2;
    ++v3;
  }
  while ( (unsigned __int64)v2 < 3 );
}
