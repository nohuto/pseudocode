/*
 * XREFs of ?AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@AEBUtagRECT@@PEAUITemporaryAppVisualArray@@@Z @ 0x180345090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180054034 (-InternalRelease@-$ComPtr@UIAppLayoutItemEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2@Z @ 0x180348040 (-_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2.c)
 *     ?CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@2PEAUIApplicationView@@PEAPEAUITemporaryAppVisual@@@Z @ 0x1805B28F4 (-CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHW.c)
 */

__int64 __fastcall CAppLayoutThumbnail::AddTempVisualsToArray(
        CAppLayoutThumbnail *this,
        const enum TEMPORARY_APP_VISUAL_TYPE *a2,
        HWND *a3,
        const struct tagRECT *a4,
        struct ITemporaryAppVisualArray *a5)
{
  __int64 v5; // rbx
  int v10; // edi
  __int64 v11; // rcx
  HWND v12; // rax
  __int64 v13; // rcx
  LONG left; // eax
  LONG top; // ecx
  int v16; // eax
  struct tagSIZE v17; // rbx
  struct tagSIZE v19; // [rsp+40h] [rbp-71h] BYREF
  __int64 v20; // [rsp+48h] [rbp-69h] BYREF
  double v21; // [rsp+50h] [rbp-61h] BYREF
  HWND v22; // [rsp+58h] [rbp-59h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-51h] BYREF
  struct IApplicationView *v24; // [rsp+70h] [rbp-41h]
  unsigned int v25; // [rsp+98h] [rbp-19h]
  struct tagRECT v26; // [rsp+A0h] [rbp-11h] BYREF
  struct tagRECT v27; // [rsp+B0h] [rbp-1h] BYREF

  v5 = *((_QWORD *)this + 11);
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v20);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 112LL))(v5, &v20);
  while ( v10 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v20 + 24LL))(v20, 1LL, v23) < 0 )
      break;
    v11 = *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * v25);
    v12 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 192LL))(v11);
    v13 = *((_QWORD *)this - 11);
    v22 = v12;
    v19 = (struct tagSIZE)*((_QWORD *)this - 67);
    if ( (*(int (__fastcall **)(__int64, double *))(*(_QWORD *)v13 + 64LL))(v13, &v21) >= 0 )
    {
      v19.cx = (int)((double)v19.cx * v21);
      v19.cy = (int)((double)v19.cy * v21);
    }
    v26 = 0LL;
    v27 = 0LL;
    CAppLayoutThumbnail::_GetScaledRects(
      (CAppLayoutThumbnail *)((char *)this - 568),
      (const struct APP_LAYOUT_ENUM_ITEM *)v23,
      &v19,
      &v26,
      &v27);
    left = a4->left;
    top = a4->top;
    v27.left += a4->left;
    v27.right += left;
    v26.left += left;
    v26.right += left;
    v27.bottom += top;
    v27.top += top;
    v26.bottom += top;
    v26.top += top;
    v19 = 0LL;
    v16 = CSimpleTempAppVisual_CreateInstance(&v27, &v26, a2, &v22, a3, v24, (struct ITemporaryAppVisual **)&v19);
    v17 = v19;
    v10 = v16;
    if ( v16 >= 0 )
      v10 = (*(__int64 (__fastcall **)(struct ITemporaryAppVisualArray *, struct tagSIZE))(*(_QWORD *)a5 + 40LL))(
              a5,
              v19);
    if ( v17 )
      (*(void (__fastcall **)(struct tagSIZE))(**(_QWORD **)&v17 + 16LL))(v17);
  }
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum>::InternalRelease(&v20);
  return (unsigned int)v10;
}
