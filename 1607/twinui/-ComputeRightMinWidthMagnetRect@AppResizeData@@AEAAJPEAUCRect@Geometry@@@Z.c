/*
 * XREFs of ?ComputeRightMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x180539CB8
 * Callers:
 *     ?ComputeDropTargets@AppResizeData@@AEAAJXZ @ 0x1805397E8 (-ComputeDropTargets@AppResizeData@@AEAAJXZ.c)
 * Callees:
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180020914 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppResizeData::ComputeRightMinWidthMagnetRect(AppResizeData *this, struct Geometry::CRect *a2)
{
  const struct LAYOUT_ENVIRONMENT_DETAILS *v4; // rdx
  enum DEVICE_SCALE_FACTOR v5; // r8d
  int v6; // eax
  __int64 v7; // rbx
  int v8; // esi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // r10d
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  int v17[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v18; // [rsp+38h] [rbp-48h]
  __int128 v19; // [rsp+48h] [rbp-38h] BYREF
  int v20; // [rsp+58h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *(_OWORD *)a2 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4), &v19);
  v18 = v19;
  v6 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)&v19, v4, v5);
  *(_QWORD *)v17 = 0LL;
  v7 = *((_QWORD *)this + 4);
  v8 = v6;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v17);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, int *))(*(_QWORD *)v7 + 96LL))(
         v7,
         1LL,
         5LL,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         v17);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v17 + 64LL))(*(_QWORD *)v17, &v19);
    v12 = v20;
    v13 = (unsigned __int64)(439804651200LL * v20) >> 32;
    *(_OWORD *)a2 = v18;
    v14 = ((unsigned int)v13 >> 31) + (v13 >> 5) + 2 * (v12 / 100);
    if ( v11 > v14 )
      v14 = v11;
    v15 = DWORD2(v19) - v8 / 2 - v14;
    *(_DWORD *)a2 = v15;
    *((_DWORD *)a2 + 2) = v15 + 175 * v12 / 100;
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v17);
  return v10;
}
