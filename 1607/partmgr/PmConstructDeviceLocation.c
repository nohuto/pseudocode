/*
 * XREFs of PmConstructDeviceLocation @ 0x1C0017EF8
 * Callers:
 *     PmStartDevice @ 0x1C0003F84 (PmStartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     memset @ 0x1C0006100 (memset.c)
 *     PmConstructDeviceLocationDefault @ 0x1C0018054 (PmConstructDeviceLocationDefault.c)
 *     PmConstructDeviceLocationPci @ 0x1C00181E4 (PmConstructDeviceLocationPci.c)
 *     PmSendDeviceControl @ 0x1C0018684 (PmSendDeviceControl.c)
 *     PmConstructDeviceLocationVhd @ 0x1C001CA4C (PmConstructDeviceLocationVhd.c)
 */

__int64 __fastcall PmConstructDeviceLocation(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  bool v5; // zf
  unsigned __int8 v6; // cl
  int v7; // ebx
  int v8; // eax
  int v10; // [rsp+40h] [rbp-19h] BYREF
  int v11; // [rsp+44h] [rbp-15h]
  _BYTE v12[64]; // [rsp+50h] [rbp-9h] BYREF

  v10 = 0;
  v11 = 0;
  memset(&v12[2], 0, 0x3EuLL);
  v4 = *(_QWORD **)(a2 + 184);
  *(_DWORD *)v12 = 65600;
  v4 -= 9;
  *(_DWORD *)&v12[12] = -1;
  *(_DWORD *)&v12[8] = -1;
  memset(v4, 0, 0x48uLL);
  *(_WORD *)v4 = 2331;
  v4[1] = v12;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = -1073741637;
  if ( (int)IoSynchronousCallDriver(*(_QWORD *)(a1 + 24), a2) >= 0 )
  {
    v5 = *(_DWORD *)(a1 + 164) == 18;
    v6 = v12[12];
    *(_DWORD *)(a1 + 172) = *(_DWORD *)&v12[12];
    if ( v5 )
    {
      *(_DWORD *)(a1 + 168) = *(unsigned __int8 *)(a1 + 173);
      *(_DWORD *)(a1 + 172) = v6;
    }
  }
  v7 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(a1 + 24), 0x41018u, 0LL, 0, &v10, 8u, 0);
  if ( v7 < 0 )
  {
    v7 = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 176) = (unsigned __int8)v11;
    *(_DWORD *)(a1 + 180) = BYTE1(v11);
    *(_DWORD *)(a1 + 184) = BYTE2(v11);
    *(_DWORD *)(a1 + 188) = HIBYTE(v11);
  }
  v8 = *(_DWORD *)(a1 + 164);
  if ( v8 > 0 )
  {
    if ( v8 <= 8 )
      goto LABEL_10;
    if ( v8 > 9 )
    {
      if ( v8 <= 13 )
        goto LABEL_10;
      if ( v8 == 15 )
      {
        PmConstructDeviceLocationVhd(a1);
        return (unsigned int)v7;
      }
      if ( v8 > 16 && v8 <= 18 )
      {
LABEL_10:
        v7 = PmConstructDeviceLocationPci(a1);
        if ( v7 < 0 )
          return (unsigned int)PmConstructDeviceLocationDefault(a1);
      }
    }
  }
  return (unsigned int)v7;
}
