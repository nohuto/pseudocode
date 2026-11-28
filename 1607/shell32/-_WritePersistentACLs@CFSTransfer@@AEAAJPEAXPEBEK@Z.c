/*
 * XREFs of ?_WritePersistentACLs@CFSTransfer@@AEAAJPEAXPEBEK@Z @ 0x18045A99C
 * Callers:
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x180457784 (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_WritePersistentACLs(CFSTransfer *this, void *a2, unsigned __int8 *a3)
{
  __int16 v3; // ax
  SECURITY_INFORMATION v4; // esi
  __int16 v7; // ax
  NTSTATUS v8; // eax
  signed int v9; // eax
  signed int v10; // ebx
  NTSTATUS v11; // eax
  signed int v12; // eax

  v3 = *((_WORD *)a3 + 1);
  v4 = 3;
  if ( (v3 & 4) != 0 )
    v4 = 7;
  if ( (v3 & 0x10) != 0 )
    v4 |= 8u;
  if ( (v3 & 0x400) != 0 )
    *((_WORD *)a3 + 1) = v3 | 0x100;
  v7 = *((_WORD *)a3 + 1);
  if ( (v7 & 0x800) != 0 )
    *((_WORD *)a3 + 1) = v7 | 0x200;
  v8 = NtSetSecurityObject(a2, v4, a3);
  v9 = RtlNtStatusToDosError(v8);
  v10 = v9;
  if ( v9 > 0 )
    v10 = (unsigned __int16)v9 | 0x80070000;
  if ( v10 < 0 )
  {
    if ( (v4 & 8) != 0 )
      NtSetSecurityObject(a2, 8u, a3);
    if ( (v4 & 4) != 0 )
    {
      v11 = NtSetSecurityObject(a2, 4u, a3);
      v12 = RtlNtStatusToDosError(v11);
      v10 = v12;
      if ( v12 > 0 )
        v10 = (unsigned __int16)v12 | 0x80070000;
    }
    NtSetSecurityObject(a2, 3u, a3);
  }
  return (unsigned int)v10;
}
