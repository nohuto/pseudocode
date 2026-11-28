/*
 * XREFs of NtfsUpdateGlobalRepairFlags @ 0x1C0043C3C
 * Callers:
 *     NtfsSortFileRecord @ 0x1C004368C (NtfsSortFileRecord.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C2FC4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateGlobalRepairFlags(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax

  result = *a1;
  switch ( (_DWORD)result )
  {
    case 0xC0:
      *(_DWORD *)(a2 + 12) |= 0x400u;
      break;
    case 0x40:
      *(_DWORD *)(a2 + 12) |= 0x800u;
      break;
    case 0x80:
      *(_DWORD *)(a2 + 12) |= 0x1000u;
      break;
  }
  if ( (a1[2] & 1) != 0 )
  {
    *(_DWORD *)(a2 + 12) |= 0x200u;
    if ( *a1 == 128 )
      *(_DWORD *)(a2 + 12) |= 0x100u;
  }
  return result;
}
