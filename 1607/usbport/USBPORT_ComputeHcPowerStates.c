/*
 * XREFs of USBPORT_ComputeHcPowerStates @ 0x1C0006D70
 * Callers:
 *     USBPORT_StartDevice @ 0x1C0008174 (USBPORT_StartDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_ComputeHcPowerStates(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // r9d
  _DWORD *v5; // r8
  __int64 v6; // r10
  _DWORD *v7; // rdx
  __int64 v8; // r11
  __int64 result; // rax

  v3 = *(int *)(a2 + 44);
  v4 = 2;
  v5 = (_DWORD *)(a3 + 8);
  v6 = 2LL;
  v7 = (_DWORD *)(a2 + 24);
  v8 = 5LL;
  do
  {
    *(v5 - 2) = v4;
    result = (unsigned int)*v7;
    *(v5 - 1) = result;
    if ( v6 > v3 )
    {
      if ( v4 == 6 )
      {
        *v5 = 1;
      }
      else
      {
        result = -(*v7 & 0xFFFFFFFB);
        *v5 = ((*v7 & 0xFFFFFFFB) != 0) + 1;
      }
    }
    else
    {
      result = *v7 == 0;
      *v5 = result;
    }
    ++v4;
    ++v7;
    ++v6;
    v5 += 3;
    --v8;
  }
  while ( v8 );
  return result;
}
