/*
 * XREFs of ?_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2@Z @ 0x180348040
 * Callers:
 *     ?AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@AEBUtagRECT@@PEAUITemporaryAppVisualArray@@@Z @ 0x180345090 (-AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@.c)
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x180347A10 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1802ED310 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 */

void __fastcall CAppLayoutThumbnail::_GetScaledRects(
        CAppLayoutThumbnail *this,
        const struct APP_LAYOUT_ENUM_ITEM *a2,
        const struct tagSIZE *a3,
        struct tagRECT *a4,
        LPRECT lprcDst)
{
  LONG cx; // esi
  LONG cy; // r8d
  int v10; // edi
  int v11; // eax
  int v12; // r8d
  int v13; // ecx
  struct tagRECT *v14; // rax
  int v15; // ecx
  int v16; // r11d
  int v17; // edx
  int v18; // r10d
  int v19; // ebx
  int v20; // [rsp+20h] [rbp-60h] BYREF
  int v21; // [rsp+24h] [rbp-5Ch]
  int v22; // [rsp+28h] [rbp-58h]
  int v23; // [rsp+2Ch] [rbp-54h]
  int v24[4]; // [rsp+30h] [rbp-50h] BYREF
  RECT rcSrc2; // [rsp+40h] [rbp-40h] BYREF
  int v26; // [rsp+50h] [rbp-30h] BYREF
  int v27; // [rsp+54h] [rbp-2Ch]
  int v28; // [rsp+58h] [rbp-28h]
  int v29; // [rsp+5Ch] [rbp-24h]

  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 82) + 24LL))(*((_QWORD *)this + 82), &v26);
  cx = a3->cx;
  cy = a3->cy;
  v10 = v28 - v26;
  rcSrc2.left = 0;
  rcSrc2.top = 0;
  rcSrc2.right = cx;
  rcSrc2.bottom = cy;
  if ( cx * (v29 - v27) <= cy * (v28 - v26) )
  {
    cx = cy;
    v10 = v29 - v27;
  }
  v11 = *((_DWORD *)a2 + 6);
  v12 = *((_DWORD *)a2 + 7) - v27;
  v13 = *((_DWORD *)a2 + 8) - v26;
  v23 = *((_DWORD *)a2 + 9) - v27;
  v22 = v13;
  v21 = v12;
  v20 = v11 - v26;
  v14 = (struct tagRECT *)Geometry::CRect::MulDiv(v24, &v20, cx, v10);
  v15 = -v26;
  v16 = -v27;
  *a4 = *v14;
  v17 = *((_DWORD *)a2 + 12);
  v18 = *((_DWORD *)a2 + 13);
  v19 = *((_DWORD *)a2 + 11);
  v20 = v15 + *((_DWORD *)a2 + 10);
  v22 = v17 + v15;
  v23 = v18 + v16;
  v21 = v19 + v16;
  *lprcDst = *(LPRECT)Geometry::CRect::MulDiv(v24, &v20, cx, v10);
  IntersectRect(a4, a4, &rcSrc2);
  IntersectRect(lprcDst, lprcDst, &rcSrc2);
}
