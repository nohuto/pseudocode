/*
 * XREFs of ??1CFSFolderPropertyBag@@EEAA@XZ @ 0x18041DD00
 * Callers:
 *     ??_ECFSFolderPropertyBag@@EEAAPEAXI@Z @ 0x18041E570 (--_ECFSFolderPropertyBag@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CFSFolderPropertyBag::~CFSFolderPropertyBag(CFSFolderPropertyBag *this)
{
  __int64 v1; // rdi
  int v3; // edi
  _QWORD *v4; // rsi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CFSFolderPropertyBag::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  v3 = 0;
  v4 = (_QWORD *)((char *)this + 24);
  do
  {
    if ( *v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
    ++v3;
    ++v4;
  }
  while ( (unsigned __int64)v3 < 3 );
}
