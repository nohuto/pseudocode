/*
 * XREFs of sub_18047D39C @ 0x18047D39C
 * Callers:
 *     sub_180486550 @ 0x180486550 (sub_180486550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1802A385C @ 0x1802A385C (sub_1802A385C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047D39C(__int64 a1)
{
  HRESULT v2; // eax
  int Device3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+78h] [rbp+10h] BYREF
  ID3D11Device *ppDevice; // [rsp+80h] [rbp+18h] BYREF

  ppDevice = 0LL;
  sub_180008184((__int64 *)&ppDevice);
  v2 = D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_HARDWARE, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL);
  if ( v2 >= 0
    || (sub_180145174((int)retaddr, 2092, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v2),
        sub_180008184((__int64 *)&ppDevice),
        Device3 = D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_WARP, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL),
        v4 = Device3,
        Device3 >= 0) )
  {
    Device3 = sub_1802A385C(&ppDevice, (__int64 *)(a1 + 1496));
    v4 = Device3;
    if ( Device3 >= 0 )
    {
      sub_1800CA7D0((__int64 *)(a1 + 1488));
      Device3 = DCompositionCreateDevice3(*(_QWORD *)(a1 + 1496), &unk_1806CC710, a1 + 1488);
      v4 = Device3;
      if ( Device3 >= 0 )
      {
        v4 = 0;
        goto LABEL_10;
      }
      v5 = 2110;
    }
    else
    {
      v5 = 2106;
    }
  }
  else
  {
    v5 = 2103;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", Device3);
LABEL_10:
  sub_180008184((__int64 *)&ppDevice);
  return v4;
}
