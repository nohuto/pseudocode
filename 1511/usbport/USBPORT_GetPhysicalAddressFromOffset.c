/*
 * XREFs of USBPORT_GetPhysicalAddressFromOffset @ 0x1C0001824
 * Callers:
 *     USBPORT_InitializeIsoTransfer @ 0x1C00214E8 (USBPORT_InitializeIsoTransfer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_GetPhysicalAddressFromOffset(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  unsigned int *v5; // r10
  __int64 result; // rax
  __int64 v7; // [rsp+8h] [rbp+8h]

  v3 = *(_DWORD *)(a1 + 24);
  v4 = 0LL;
  if ( v3 )
  {
    v5 = (unsigned int *)(a1 + 52);
    do
    {
      if ( a2 >= *v5 && a2 < *(v5 - 1) + *v5 )
        break;
      v4 = (unsigned int)(v4 + 1);
      v5 += 6;
    }
    while ( (unsigned int)v4 < v3 );
  }
  v7 = *(_QWORD *)(a1 + 24 * v4 + 32);
  LODWORD(v7) = a2 - *(_DWORD *)(a1 + 24 * v4 + 52) + v7;
  result = v7;
  *a3 = v4;
  return result;
}
