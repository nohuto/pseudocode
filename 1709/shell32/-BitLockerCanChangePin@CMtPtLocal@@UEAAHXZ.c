/*
 * XREFs of ?BitLockerCanChangePin@CMtPtLocal@@UEAAHXZ @ 0x1802E1B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtLocal::BitLockerCanChangePin(CMtPtLocal *this)
{
  __int64 v1; // rdx
  unsigned int v2; // ecx

  v1 = *((_QWORD *)this + 72);
  v2 = 0;
  if ( v1 && (*(_DWORD *)(v1 + 80) & 0x84000) == 0x84000 )
    return (*(_BYTE *)(v1 + 76) & 4) != 0;
  return v2;
}
