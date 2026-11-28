/*
 * XREFs of ?IsDeviceEncryptionSupportedAndProtectionNeverEnabled@CMtPtLocal@@QEAAHXZ @ 0x180111938
 * Callers:
 *     ?_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x1802E63A8 (-_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtLocal::IsDeviceEncryptionSupportedAndProtectionNeverEnabled(CMtPtLocal *this)
{
  __int64 v1; // rdx
  __int64 result; // rax
  bool v3; // zf

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
  {
    if ( (*(_BYTE *)(v1 + 32) & 0x40) != 0 )
    {
      if ( (*(_BYTE *)(v1 + 76) & 0x20) == 0 )
        return result;
      v3 = (*(_DWORD *)(v1 + 80) & 0x200) == 0;
    }
    else
    {
      if ( (*(_BYTE *)(v1 + 76) & 0x20) == 0 )
        return result;
      v3 = (*(_DWORD *)(v1 + 80) & 0x300) == 0;
    }
    if ( v3 )
      return 1LL;
  }
  return result;
}
