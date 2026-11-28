/*
 * XREFs of ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1C00099A0
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 * Callees:
 *     <none>
 */

bool __fastcall SC_PART_ENTRY::IsUnused(SC_PART_ENTRY *this)
{
  char v1; // dl

  v1 = 0;
  if ( !*(_DWORD *)this )
    return *((_BYTE *)this + 32) == 0;
  if ( *(_DWORD *)this == 1 && *((_QWORD *)this + 4) == *(_QWORD *)&GUID_NULL.Data1 )
    return *((_QWORD *)this + 5) == *(_QWORD *)GUID_NULL.Data4;
  return v1;
}
