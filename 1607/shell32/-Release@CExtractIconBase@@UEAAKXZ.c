/*
 * XREFs of ?Release@CExtractIconBase@@UEAAKXZ @ 0x180042C40
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800427F0 (SHCreateDefaultExtractIcon.c)
 *     ?Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z @ 0x18014F4CC (-Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CExtractIcon@@UEAAKXZ @ 0x18014F850 (-Release@CExtractIcon@@UEAAKXZ.c)
 *     ?Release@CExtractIconBase@@W7EAAKXZ @ 0x1801B58F0 (-Release@CExtractIconBase@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECExtractIcon@@UEAAPEAXI@Z @ 0x180042970 (--_ECExtractIcon@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconBase::Release(CExtractIconBase *this)
{
  unsigned __int32 v1; // ebx
  LPVOID *(__fastcall *v3)(LPVOID *, char); // rax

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
