/*
 * XREFs of NtfsComputeTrimLimitsForVolume @ 0x1C0126734
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsUpdateTrimLimitsVolumeSetting @ 0x1C01AD870 (NtfsUpdateTrimLimitsVolumeSetting.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall NtfsComputeTrimLimitsForVolume(_DWORD *a1)
{
  int v2; // ecx
  int v3; // r9d
  unsigned int v4; // edx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // r11

  v2 = 992;
  if ( 16 * (unsigned __int64)(unsigned int)a1[382] - 1 <= 0x3DE )
    v2 = 16 * a1[382];
  if ( a1[384] != v2 )
    a1[384] = v2;
  v3 = -1;
  if ( NtfsMaxTrimTotalSize == -1 )
    v4 = -1;
  else
    v4 = (unsigned int)NtfsMaxTrimTotalSize / a1[85];
  result = (unsigned int)a1[383];
  if ( !(_DWORD)result )
    goto LABEL_8;
  if ( (_DWORD)result == -1 )
  {
    if ( a1[1681] != 16 )
      v3 = v4;
    a1[385] = v3;
  }
  else
  {
    v6 = (unsigned int)(result * a1[87]);
    if ( v6 > (unsigned int)NtfsMaxTrimTotalSize && NtfsMaxTrimTotalSize != -1 && a1[1681] != 16
      || v6 < (unsigned int)NtfsMinTrimTotalSize )
    {
LABEL_8:
      a1[385] = v4;
      return result;
    }
    result = v6 / (unsigned int)a1[85];
    a1[385] = result;
  }
  return result;
}
