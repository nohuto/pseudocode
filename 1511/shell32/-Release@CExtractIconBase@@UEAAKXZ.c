/*
 * XREFs of ?Release@CExtractIconBase@@UEAAKXZ @ 0x1800C8FD0
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800C8C80 (SHCreateDefaultExtractIcon.c)
 *     ?Release@CExtractIcon@@UEAAKXZ @ 0x1800C8EE0 (-Release@CExtractIcon@@UEAAKXZ.c)
 *     ?Release@CExtractIconBase@@W7EAAKXZ @ 0x1801775D0 (-Release@CExtractIconBase@@W7EAAKXZ.c)
 *     ?Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z @ 0x18041EE70 (-Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECExtractIcon@@UEAAPEAXI@Z @ 0x1800C8E50 (--_ECExtractIcon@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExtractIconBase::Release(CExtractIconBase *this)
{
  unsigned __int32 v1; // edi
  LPVOID *(__fastcall *v3)(LPVOID *, char); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    v3 = *(LPVOID *(__fastcall **)(LPVOID *, char))(*(_QWORD *)this + 56LL);
    if ( v3 == CExtractIcon::`vector deleting destructor' )
      CExtractIcon::`vector deleting destructor'((LPVOID *)this, 1);
    else
      v3((LPVOID *)this, 1);
  }
  return v1;
}
