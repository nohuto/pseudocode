/*
 * XREFs of PmConstructDeviceLocation @ 0x1C0019FA4
 * Callers:
 *     PmStartDevice @ 0x1C00053CC (PmStartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     PmConstructDeviceLocationPci @ 0x1C0019CB4 (PmConstructDeviceLocationPci.c)
 *     PmConstructDeviceLocationDefault @ 0x1C0019DB8 (PmConstructDeviceLocationDefault.c)
 *     PmSendDeviceControl @ 0x1C001C5E8 (PmSendDeviceControl.c)
 *     PmConstructDeviceLocationVhd @ 0x1C0021FA0 (PmConstructDeviceLocationVhd.c)
 */

__int64 __fastcall PmConstructDeviceLocation(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rax
  unsigned __int8 v6; // cl
  int v7; // ebx
  int v8; // ecx
  __int64 v10; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v11[64]; // [rsp+50h] [rbp-9h] BYREF

  v10 = 0LL;
  memset(&v11[2], 0, 0x3EuLL);
  v4 = *(_QWORD **)(a2 + 184);
  *(_DWORD *)v11 = 65600;
  v4 -= 9;
  *(_DWORD *)&v11[12] = -1;
  *(_DWORD *)&v11[8] = -1;
  memset(v4, 0, 0x48uLL);
  *(_WORD *)v4 = 2331;
  v4[1] = v11;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = -1073741637;
  if ( (int)IoSynchronousCallDriver(*(_QWORD *)(a1 + 24), a2) >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 224);
    v6 = v11[12];
    *(_DWORD *)(a1 + 396) = *(_DWORD *)&v11[12];
    if ( *(_DWORD *)(v5 + 28) == 18 )
    {
      *(_DWORD *)(a1 + 392) = *(unsigned __int8 *)(a1 + 397);
      *(_DWORD *)(a1 + 396) = v6;
    }
  }
  v7 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(a1 + 24), 0x41018u, 0LL, 0, &v10, 8u, 0);
  if ( v7 < 0 )
  {
    v7 = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 400) = BYTE4(v10);
    *(_DWORD *)(a1 + 404) = BYTE5(v10);
    *(_DWORD *)(a1 + 408) = BYTE6(v10);
    *(_DWORD *)(a1 + 412) = HIBYTE(v10);
  }
  v8 = *(_DWORD *)(*(_QWORD *)(a1 + 224) + 28LL);
  if ( v8 > 0 )
  {
    if ( v8 <= 8 )
      goto LABEL_8;
    if ( v8 > 9 )
    {
      if ( v8 <= 13 )
        goto LABEL_8;
      if ( v8 == 15 )
      {
        PmConstructDeviceLocationVhd(a1);
        return (unsigned int)v7;
      }
      if ( v8 > 16 && v8 <= 19 )
      {
LABEL_8:
        v7 = PmConstructDeviceLocationPci(a1);
        if ( v7 < 0 )
          return (unsigned int)PmConstructDeviceLocationDefault(a1);
      }
    }
  }
  return (unsigned int)v7;
}
