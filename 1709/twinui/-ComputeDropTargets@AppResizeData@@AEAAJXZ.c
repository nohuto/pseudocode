/*
 * XREFs of ?ComputeDropTargets@AppResizeData@@AEAAJXZ @ 0x180438580
 * Callers:
 *     ??$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeData@@AEAPEAUIAppLayout@@@Z @ 0x180438270 (--$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVApp.c)
 *     ?RecomputeDropTargets@AppResizeData@@UEAAJXZ @ 0x180438C00 (-RecomputeDropTargets@AppResizeData@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AddDropTarget@AppResizeData@@AEAAJW4ResizeDropLocation@@AEBUCRect@Geometry@@@Z @ 0x180438430 (-AddDropTarget@AppResizeData@@AEAAJW4ResizeDropLocation@@AEBUCRect@Geometry@@@Z.c)
 *     ?ComputeLeftMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x180438824 (-ComputeLeftMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z.c)
 *     ?ComputeMiddleMagnetRect@AppResizeData@@AEAAXPEAUCRect@Geometry@@@Z @ 0x1804389BC (-ComputeMiddleMagnetRect@AppResizeData@@AEAAXPEAUCRect@Geometry@@@Z.c)
 *     ?ComputeRightMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x180438A54 (-ComputeRightMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall AppResizeData::ComputeDropTargets(AppResizeData *this)
{
  HRESULT v2; // edi
  unsigned int v3; // edx
  __int128 v5; // xmm6
  int v6; // r12d
  int v7; // esi
  int v8; // edi
  int v9; // r14d
  HRESULT v10; // eax
  unsigned int v11; // r15d
  HRESULT v12; // eax
  unsigned int v13; // esi
  HRESULT v14; // ebx
  unsigned int v15; // edx
  _BYTE leftVariableRegionRect_8[64]; // [rsp+28h] [rbp-39h] OVERLAPPED BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  this->m_appLayout.ptr_->GetLayoutEnv(
    this->m_appLayout.ptr_,
    (LAYOUT_ENVIRONMENT_DETAILS *)&leftVariableRegionRect_8[48]);
  *(_DWORD *)&leftVariableRegionRect_8[16] = *(_DWORD *)&leftVariableRegionRect_8[48];
  *(_DWORD *)&leftVariableRegionRect_8[20] = *(_DWORD *)&leftVariableRegionRect_8[52];
  *(_DWORD *)&leftVariableRegionRect_8[24] = *(_DWORD *)&leftVariableRegionRect_8[56];
  *(_DWORD *)&leftVariableRegionRect_8[28] = *(_DWORD *)&leftVariableRegionRect_8[60];
  *(_OWORD *)&leftVariableRegionRect_8[32] = 0LL;
  v2 = AppResizeData::ComputeLeftMinWidthMagnetRect(this, (Geometry::CRect *)&leftVariableRegionRect_8[32]);
  if ( v2 < 0 )
  {
    v3 = 122;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v3, "shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", v2);
    return (unsigned int)v2;
  }
  v2 = AppResizeData::AddDropTarget(this, AppArrangement, (const Geometry::CRect *)&leftVariableRegionRect_8[32]);
  if ( v2 < 0 )
  {
    v3 = 123;
    goto LABEL_3;
  }
  v5 = *(_OWORD *)&leftVariableRegionRect_8[16];
  *(_OWORD *)leftVariableRegionRect_8 = *(_OWORD *)&leftVariableRegionRect_8[16];
  *(_DWORD *)&leftVariableRegionRect_8[8] = *(_DWORD *)&leftVariableRegionRect_8[32];
  v2 = AppResizeData::AddDropTarget(this, Launcher, (const Geometry::CRect *)leftVariableRegionRect_8);
  if ( v2 < 0 )
  {
    v3 = 128;
    goto LABEL_3;
  }
  *(_OWORD *)&leftVariableRegionRect_8[16] = 0LL;
  v2 = AppResizeData::ComputeRightMinWidthMagnetRect(this, (Geometry::CRect *)&leftVariableRegionRect_8[16]);
  if ( v2 < 0 )
  {
    v3 = 132;
    goto LABEL_3;
  }
  v2 = AppResizeData::AddDropTarget(this, (ResizeDropLocation)5, (const Geometry::CRect *)&leftVariableRegionRect_8[16]);
  if ( v2 < 0 )
  {
    v3 = 133;
    goto LABEL_3;
  }
  *(_OWORD *)leftVariableRegionRect_8 = v5;
  *(_DWORD *)leftVariableRegionRect_8 = *(_DWORD *)&leftVariableRegionRect_8[24];
  v2 = AppResizeData::AddDropTarget(this, (ResizeDropLocation)6, (const Geometry::CRect *)leftVariableRegionRect_8);
  if ( v2 < 0 )
  {
    v3 = 138;
    goto LABEL_3;
  }
  *(_OWORD *)leftVariableRegionRect_8 = 0LL;
  AppResizeData::ComputeMiddleMagnetRect(this, (Geometry::CRect *)leftVariableRegionRect_8);
  v6 = *(_DWORD *)leftVariableRegionRect_8;
  v7 = *(_DWORD *)&leftVariableRegionRect_8[40];
  v8 = *(_DWORD *)&leftVariableRegionRect_8[16];
  if ( *(int *)leftVariableRegionRect_8 < *(int *)&leftVariableRegionRect_8[40]
    || (v9 = *(_DWORD *)&leftVariableRegionRect_8[8],
        *(int *)&leftVariableRegionRect_8[8] > *(int *)&leftVariableRegionRect_8[16]) )
  {
    if ( *(int *)&leftVariableRegionRect_8[16] > *(int *)&leftVariableRegionRect_8[40] )
    {
      *(_OWORD *)leftVariableRegionRect_8 = v5;
      *(_DWORD *)leftVariableRegionRect_8 = *(_DWORD *)&leftVariableRegionRect_8[40];
      *(_DWORD *)&leftVariableRegionRect_8[8] = *(_DWORD *)&leftVariableRegionRect_8[16];
      v14 = AppResizeData::AddDropTarget(
              this,
              DefaultSwitchOrCrossfade,
              (const Geometry::CRect *)leftVariableRegionRect_8);
      if ( v14 < 0 )
      {
        v15 = 178;
        goto LABEL_24;
      }
    }
  }
  else
  {
    v10 = AppResizeData::AddDropTarget(
            this,
            DesktopStyleAppArrangement,
            (const Geometry::CRect *)leftVariableRegionRect_8);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x95u,
        "shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
        v10);
      return v11;
    }
    if ( v6 > v7 )
    {
      *(_OWORD *)leftVariableRegionRect_8 = v5;
      *(_DWORD *)leftVariableRegionRect_8 = v7;
      *(_DWORD *)&leftVariableRegionRect_8[8] = v6;
      v12 = AppResizeData::AddDropTarget(
              this,
              DefaultSwitchOrCrossfade,
              (const Geometry::CRect *)leftVariableRegionRect_8);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x9Eu,
          "shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
          v12);
        return v13;
      }
    }
    if ( v9 < v8 )
    {
      *(_OWORD *)leftVariableRegionRect_8 = v5;
      *(_DWORD *)leftVariableRegionRect_8 = v9;
      *(_DWORD *)&leftVariableRegionRect_8[8] = v8;
      v14 = AppResizeData::AddDropTarget(this, (ResizeDropLocation)4, (const Geometry::CRect *)leftVariableRegionRect_8);
      if ( v14 < 0 )
      {
        v15 = 168;
LABEL_24:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v15,
          "shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
          v14);
        return (unsigned int)v14;
      }
    }
  }
  return 0LL;
}
