/*
 * XREFs of PciDispatchSystemControl @ 0x1C003F150
 * Callers:
 *     <none>
 * Callees:
 *     PciPassIrp @ 0x1C0006E00 (PciPassIrp.c)
 */

__int64 __fastcall PciDispatchSystemControl(__int64 a1, _IRP *a2)
{
  _DWORD *v2; // rcx
  unsigned int Status; // ebx

  v2 = *(_DWORD **)(a1 + 64);
  if ( *v2 == 1130980176 )
  {
    Status = -1073741808;
LABEL_9:
    a2->IoStatus.Status = Status;
    goto LABEL_5;
  }
  if ( v2[1] == 2 )
  {
    Status = -1073741810;
    goto LABEL_9;
  }
  if ( *v2 == 1114202960 )
    return (unsigned int)PciPassIrp((__int64)v2, a2);
  Status = a2->IoStatus.Status;
LABEL_5:
  IofCompleteRequest(a2, 0);
  return Status;
}
