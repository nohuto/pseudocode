/*
 * XREFs of ?IsRecognized@SC_PART_ENTRY@@QEAAEXZ @ 0x1C0008994
 * Callers:
 *     ?IsService@SC_PART_ENTRY@@QEAAEXZ @ 0x1C00089F0 (-IsService@SC_PART_ENTRY@@QEAAEXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall SC_PART_ENTRY::IsRecognized(SC_PART_ENTRY *this)
{
  unsigned __int64 v1; // rax
  char v2; // dl
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v6; // rcx

  v2 = 0;
  if ( !*(_DWORD *)this )
  {
    LOBYTE(v1) = *((_BYTE *)this + 32);
    if ( (unsigned __int8)v1 > 0x27u )
      return v2;
    v6 = 0x80000058D2LL;
    if ( !_bittest64(&v6, v1) )
      return v2;
    return 1;
  }
  if ( *(_DWORD *)this == 1 )
  {
    v3 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
    if ( !v3 )
      v3 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
    if ( !v3 )
      return 1;
    v4 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_MSFT_RECOVERY_GUID.Data1;
    if ( !v4 )
      v4 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_MSFT_RECOVERY_GUID.Data4;
    if ( !v4 )
      return 1;
  }
  return v2;
}
