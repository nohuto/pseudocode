/*
 * XREFs of PmLegacyDeviceControl @ 0x1C0002180
 * Callers:
 *     <none>
 * Callees:
 *     PmPartitionDeviceControl @ 0x1C00021C0 (PmPartitionDeviceControl.c)
 *     PmControlDeviceControl @ 0x1C00053F0 (PmControlDeviceControl.c)
 */

__int64 __fastcall PmLegacyDeviceControl(__int64 a1, _IRP *a2)
{
  _DWORD *v2; // r8
  unsigned int v3; // ebx

  v2 = *(_DWORD **)(a1 + 64);
  v3 = 0;
  if ( *v2 == 1 )
  {
    return (unsigned int)PmControlDeviceControl(a1, a2, v2, (unsigned int)(*v2 - 1));
  }
  else
  {
    if ( *v2 != 3 )
    {
      *((_DWORD *)a2 + 12) = -1073741808;
      IofCompleteRequest(a2, 0);
      return v3;
    }
    return (unsigned int)PmPartitionDeviceControl();
  }
}
