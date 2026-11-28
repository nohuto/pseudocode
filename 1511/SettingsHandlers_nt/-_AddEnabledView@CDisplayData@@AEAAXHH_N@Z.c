/*
 * XREFs of ?_AddEnabledView@CDisplayData@@AEAAXHH_N@Z @ 0x1800D72DC
 * Callers:
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800D8310 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_GetPathOrientations@CDisplayData@@AEAAXHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z @ 0x1800D93E4 (-_GetPathOrientations@CDisplayData@@AEAAXHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z.c)
 *     ?_GetStereoModes@CDisplayData@@AEAAXPEBUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@PEAPEAUDXGI_MODE_DESC1@@PEAI@Z @ 0x1800D9560 (-_GetStereoModes@CDisplayData@@AEAAXPEBUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@PEAPEAUDXGI_MODE_DESC1.c)
 *     ?CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z @ 0x18020DF18 (-CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z.c)
 *     DSA_InsertItem @ 0x18021D870 (DSA_InsertItem.c)
 */

void __fastcall CDisplayData::_AddEnabledView(CDisplayData *this, int a2, int a3, char a4)
{
  __int64 v5; // rsi
  __int64 v8; // rax
  _BYTE pitem[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+24h] [rbp-DCh]
  int v11; // [rsp+28h] [rbp-D8h]
  int v12; // [rsp+2Ch] [rbp-D4h]
  int v13; // [rsp+6Ch] [rbp-94h]
  int v14; // [rsp+ACh] [rbp-54h] BYREF
  _BYTE v15[4]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v16; // [rsp+B4h] [rbp-4Ch] BYREF
  struct DXGI_MODE_DESC1 *v17; // [rsp+B8h] [rbp-48h] BYREF
  struct DISPLAYCONFIG_SOURCE_DEVICE_NAME v18; // [rsp+C0h] [rbp-40h] BYREF

  v5 = a2;
  memset_0(pitem, 0, 0xA0uLL);
  v8 = *((_QWORD *)this + 7);
  pitem[0] = a4;
  v12 = v5;
  v13 = a3;
  v10 = 1;
  v11 = *(_DWORD *)(v8 + 72 * v5 + 8);
  CDisplayData::_GetPathOrientations(this, v5, (enum tagDISPLAY_SUPPORTED_ORIENTATIONS *)v15, &v14);
  if ( !CcdGetDisplayGdiViewName(
          *(struct _LUID *)(*((_QWORD *)this + 7) + 72 * v5),
          *(_DWORD *)(*((_QWORD *)this + 7) + 72 * v5 + 8),
          &v18) )
    CDisplayData::_GetStereoModes(this, &v18, &v17, &v16);
  if ( DSA_InsertItem(*((HDSA *)this + 10), 0x7FFFFFFF, pitem) != -1 )
    ++*((_DWORD *)this + 25);
}
