/*
 * XREFs of ?ComputeDropTargets@AppResizeData@@AEAAJXZ @ 0x1805397E8
 * Callers:
 *     ??$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeData@@AEAPEAUIAppLayout@@@Z @ 0x1805393EC (--$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVApp.c)
 *     ?RecomputeDropTargets@AppResizeData@@UEAAJXZ @ 0x180539EF0 (-RecomputeDropTargets@AppResizeData@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddDropTarget@AppResizeData@@AEAAJW4ResizeDropLocation@@AEBUCRect@Geometry@@@Z @ 0x180539624 (-AddDropTarget@AppResizeData@@AEAAJW4ResizeDropLocation@@AEBUCRect@Geometry@@@Z.c)
 *     ?ComputeLeftMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x180539A90 (-ComputeLeftMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z.c)
 *     ?ComputeMiddleMagnetRect@AppResizeData@@AEAAXPEAUCRect@Geometry@@@Z @ 0x180539C18 (-ComputeMiddleMagnetRect@AppResizeData@@AEAAXPEAUCRect@Geometry@@@Z.c)
 *     ?ComputeRightMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x180539CB8 (-ComputeRightMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall AppResizeData::ComputeDropTargets(AppResizeData *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int128 v6; // xmm6
  int v7; // r12d
  int v8; // esi
  int v9; // edi
  int v10; // r14d
  int v11; // eax
  unsigned int v12; // r15d
  int v13; // eax
  unsigned int v14; // esi
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int128 v18; // [rsp+28h] [rbp-39h] BYREF
  __int128 v19; // [rsp+38h] [rbp-29h] BYREF
  __int128 v20; // [rsp+48h] [rbp-19h] BYREF
  __int128 v21; // [rsp+58h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4), &v21);
  v19 = v21;
  v20 = 0LL;
  v2 = AppResizeData::ComputeLeftMinWidthMagnetRect(this, (struct Geometry::CRect *)&v20);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 122LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v2 = AppResizeData::AddDropTarget(this, 1, &v20);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 123LL;
    goto LABEL_3;
  }
  v6 = v19;
  v18 = v19;
  DWORD2(v18) = v20;
  v2 = AppResizeData::AddDropTarget(this, 0, &v18);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 128LL;
    goto LABEL_3;
  }
  v19 = 0LL;
  v2 = AppResizeData::ComputeRightMinWidthMagnetRect(this, (struct Geometry::CRect *)&v19);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 132LL;
    goto LABEL_3;
  }
  v2 = AppResizeData::AddDropTarget(this, 5, &v19);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 133LL;
    goto LABEL_3;
  }
  v18 = v6;
  LODWORD(v18) = DWORD2(v19);
  v2 = AppResizeData::AddDropTarget(this, 6, &v18);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 138LL;
    goto LABEL_3;
  }
  v18 = 0LL;
  AppResizeData::ComputeMiddleMagnetRect(this, (struct Geometry::CRect *)&v18);
  v7 = v18;
  v8 = DWORD2(v20);
  v9 = v19;
  if ( (int)v18 < SDWORD2(v20) || (v10 = DWORD2(v18), SDWORD2(v18) > (int)v19) )
  {
    if ( (int)v19 > SDWORD2(v20) )
    {
      v18 = v6;
      LODWORD(v18) = DWORD2(v20);
      DWORD2(v18) = v19;
      v15 = AppResizeData::AddDropTarget(this, 2, &v18);
      v16 = v15;
      if ( v15 < 0 )
      {
        v17 = 178LL;
        goto LABEL_24;
      }
    }
  }
  else
  {
    v11 = AppResizeData::AddDropTarget(this, 3, &v18);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x95,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    if ( v7 > v8 )
    {
      v18 = v6;
      LODWORD(v18) = v8;
      DWORD2(v18) = v7;
      v13 = AppResizeData::AddDropTarget(this, 2, &v18);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9E,
          (__int64)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
          (const char *)(unsigned int)v13);
        return v14;
      }
    }
    if ( v10 < v9 )
    {
      v18 = v6;
      LODWORD(v18) = v10;
      DWORD2(v18) = v9;
      v15 = AppResizeData::AddDropTarget(this, 4, &v18);
      v16 = v15;
      if ( v15 < 0 )
      {
        v17 = 168LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
          (const char *)(unsigned int)v15);
        return v16;
      }
    }
  }
  return 0LL;
}
