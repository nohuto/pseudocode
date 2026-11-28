/*
 * XREFs of sub_18004762C @ 0x18004762C
 * Callers:
 *     sub_18000E42C @ 0x18000E42C (sub_18000E42C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013FE48 @ 0x18013FE48 (sub_18013FE48.c)
 */

__int64 __fastcall sub_18004762C(_QWORD *a1)
{
  D3D_DRIVER_TYPE *v1; // rsi
  int v3; // edi
  HRESULT v4; // ebx
  int v5; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  _DWORD v9[4]; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+90h] [rbp+30h] BYREF
  ID3D11Device *ppDevice; // [rsp+98h] [rbp+38h] BYREF
  ID3D11DeviceContext *ppImmediateContext; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+48h] BYREF

  *a1 = 0LL;
  v1 = (D3D_DRIVER_TYPE *)v9;
  v14 = 0LL;
  ppDevice = 0LL;
  ppImmediateContext = 0LL;
  v3 = 0;
  v9[0] = 1;
  v9[1] = 5;
  while ( 1 )
  {
    sub_180008184((__int64 *)&ppImmediateContext);
    sub_180008184((__int64 *)&ppDevice);
    v4 = D3D11CreateDevice(0LL, *v1, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, &ppImmediateContext);
    if ( v4 >= 0 )
      break;
    ++v3;
    ++v1;
    if ( (unsigned __int64)v3 >= 2 )
    {
      v7 = (unsigned int)v4;
      v8 = 99LL;
      goto LABEL_12;
    }
  }
  v5 = sub_18013FE48(&ppDevice, &v14);
  v4 = v5;
  if ( v5 < 0 )
  {
    v8 = 100LL;
  }
  else
  {
    v5 = DCompositionAttachMouseDragToHwnd(v14, &unk_1805FE5D0, a1);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v4 = 0;
      goto LABEL_6;
    }
    v8 = 101LL;
  }
  v7 = (unsigned int)v5;
LABEL_12:
  sub_1800E45D0(retaddr, v8, "shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp", v7);
LABEL_6:
  sub_180008184((__int64 *)&ppImmediateContext);
  sub_180008184((__int64 *)&ppDevice);
  sub_180008184(&v14);
  return (unsigned int)v4;
}
