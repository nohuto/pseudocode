/*
 * XREFs of sub_1800F5550 @ 0x1800F5550
 * Callers:
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 * Callees:
 *     sub_180095850 @ 0x180095850 (sub_180095850.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180098070 @ 0x180098070 (sub_180098070.c)
 *     sub_1800F2D20 @ 0x1800F2D20 (sub_1800F2D20.c)
 *     sub_1800F492C @ 0x1800F492C (sub_1800F492C.c)
 *     sub_1800F5E74 @ 0x1800F5E74 (sub_1800F5E74.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F5550(__int64 a1, tagRECT *a2, __int64 a3, char a4)
{
  int v4; // eax
  __int64 result; // rax
  tagRECT v9; // xmm0
  _QWORD **v10; // rdi
  __int64 (__fastcall *v11)(__int64, _DWORD *, void **); // rbx
  int v12; // r14d
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, int *, _DWORD *, int *, int *); // rdi
  int v15; // eax
  int v16; // edx
  void *v17; // rdi
  _QWORD **v18; // rdi
  __int64 (__fastcall *v19)(__int64, _DWORD *, void **); // rbx
  int v20; // r15d
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(__int64, int *, _DWORD *, int *, int *); // rdi
  int v23; // eax
  int top; // r8d
  int left; // edx
  int right; // r9d
  _QWORD **v27; // rdi
  __int64 (__fastcall *v28)(__int64, _DWORD *, void **); // rbx
  int v29; // r15d
  __int64 v30; // rcx
  __int64 (__fastcall *v31)(__int64, int *, int *, _DWORD *, int *); // rdi
  int v32; // eax
  IUnknown *v33; // rcx
  __int64 (__fastcall *v34)(__int64, int *); // rbx
  int v35; // ecx
  int v36; // r9d
  int v37; // edx
  int v38; // edx
  unsigned int v39; // ebx
  void *v40; // rdi
  int v41; // ecx
  int yBottom; // [rsp+20h] [rbp-49h]
  int yBottoma; // [rsp+20h] [rbp-49h]
  void *ppvOut; // [rsp+40h] [rbp-29h] BYREF
  int v45; // [rsp+48h] [rbp-21h] BYREF
  int v46; // [rsp+4Ch] [rbp-1Dh] BYREF
  int v47; // [rsp+50h] [rbp-19h] BYREF
  _DWORD v48[3]; // [rsp+54h] [rbp-15h] BYREF
  RECT rc2; // [rsp+60h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+7h] BYREF

  v4 = *(_DWORD *)(a1 + 112);
  rc2 = 0LL;
  switch ( v4 )
  {
    case 0:
    case 1:
    case 6:
      goto LABEL_2;
    case 2:
      *(_DWORD *)(a1 + 144) = (a2->bottom - a2->top) / 3;
      goto LABEL_7;
    case 3:
      v33 = *(IUnknown **)(a1 - 8);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(v33, &stru_1805EF230, &stru_1805EEC90, &ppvOut) < 0 )
        goto LABEL_23;
      v17 = ppvOut;
      v34 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)ppvOut + 80LL);
      if ( v34 == sub_1800F31B0 )
      {
        v35 = *((_DWORD *)ppvOut + 102);
        v45 = v35;
      }
      else
      {
        if ( (int)v34((__int64)ppvOut, &v45) < 0 )
          goto LABEL_23;
        v17 = ppvOut;
        v35 = v45;
      }
      Rect = *a2;
      if ( v35 == 3 )
      {
        Rect.top = Rect.bottom - 1;
      }
      else if ( v35 )
      {
        v41 = v35 - 1;
        if ( v41 )
        {
          if ( v41 == 1 )
          {
            Rect.left = Rect.right - 1;
          }
          else
          {
            SetRectEmpty(&Rect);
            v17 = ppvOut;
          }
        }
        else
        {
          Rect.bottom = Rect.top + 1;
        }
      }
      else
      {
        Rect.right = Rect.left + 1;
      }
      rc2 = Rect;
      goto LABEL_24;
    case 4:
      v18 = *(_QWORD ***)(a1 - 8);
      ppvOut = 0LL;
      v19 = (__int64 (__fastcall *)(__int64, _DWORD *, void **))**v18;
      if ( (char *)v19 == (char *)sub_180096BF0 )
      {
        ppvOut = 0LL;
        if ( sub_180095C50(dword_1805EED30, &iid) )
        {
          ppvOut = v18;
          ((void (__fastcall *)(_QWORD **))(*v18)[1])(v18);
          v20 = 0;
        }
        else
        {
          v20 = sub_180117F00(v18, dword_1805EED30);
          if ( v20 < 0 )
            v20 = sub_180117E80(v18 + 2);
          if ( v20 < 0 )
          {
            v20 = sub_180098070((__int64)(v18 + 8), dword_1805EED30, &ppvOut);
            if ( v20 < 0 )
              v20 = sub_180095850(v21 + 8, (__int64)dword_1805EED30);
            if ( v20 < 0 )
              goto LABEL_42;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        }
      }
      else
      {
        v20 = v19((__int64)v18, dword_1805EED30, &ppvOut);
      }
      if ( v20 >= 0 )
      {
        v22 = *(__int64 (__fastcall **)(__int64, int *, _DWORD *, int *, int *))(*(_QWORD *)ppvOut + 24LL);
        v23 = v22 == sub_1800F2D20
            ? sub_1800F2D20((__int64)ppvOut, &v46, v48, &v45, &v47)
            : v22((__int64)ppvOut, &v46, v48, &v45, &v47);
        if ( v23 >= 0 )
        {
          top = a2->top;
          yBottom = v47 + top + v48[0];
          if ( a4 )
          {
            right = a2->right;
            left = right - v46 - v45;
          }
          else
          {
            left = a2->left;
            right = v45 + a2->left + v46;
          }
          goto LABEL_41;
        }
      }
      goto LABEL_42;
    case 5:
      v27 = *(_QWORD ***)(a1 - 8);
      ppvOut = 0LL;
      v28 = (__int64 (__fastcall *)(__int64, _DWORD *, void **))**v27;
      if ( (char *)v28 == (char *)sub_180096BF0 )
      {
        ppvOut = 0LL;
        if ( sub_180095C50(dword_1805EED30, &iid) )
        {
          ppvOut = v27;
          ((void (__fastcall *)(_QWORD **))(*v27)[1])(v27);
          v29 = 0;
        }
        else
        {
          v29 = sub_180117F00(v27, dword_1805EED30);
          if ( v29 < 0 )
            v29 = sub_180117E80(v27 + 2);
          if ( v29 < 0 )
          {
            v29 = sub_180098070((__int64)(v27 + 8), dword_1805EED30, &ppvOut);
            if ( v29 < 0 )
              v29 = sub_180095850(v30 + 8, (__int64)dword_1805EED30);
            if ( v29 < 0 )
              goto LABEL_42;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        }
      }
      else
      {
        v29 = v28((__int64)v27, dword_1805EED30, &ppvOut);
      }
      if ( v29 >= 0 )
      {
        v31 = *(__int64 (__fastcall **)(__int64, int *, int *, _DWORD *, int *))(*(_QWORD *)ppvOut + 24LL);
        v32 = v31 == sub_1800F2D20
            ? sub_1800F2D20((__int64)ppvOut, &v47, &v45, v48, &v46)
            : v31((__int64)ppvOut, &v47, &v45, v48, &v46);
        if ( v32 >= 0 )
        {
          top = a2->top;
          yBottom = v46 + top + v45;
          if ( a4 )
          {
            left = a2->left;
            right = v48[0] + a2->left + v47;
          }
          else
          {
            right = a2->right;
            left = right - v47 - v48[0];
          }
LABEL_41:
          SetRect(&rc2, left, top, right, yBottom);
        }
      }
LABEL_42:
      v17 = ppvOut;
      if ( ppvOut )
        goto LABEL_25;
      goto LABEL_2;
    case 7:
      yBottoma = a2->bottom;
      if ( a4 )
      {
        v37 = a2->left;
        v36 = a2->left + 20;
      }
      else
      {
        v36 = a2->right;
        v37 = v36 - 20;
      }
      SetRect(&rc2, v37, yBottoma - 20, v36, yBottoma);
      goto LABEL_2;
    case 8:
LABEL_7:
      SetRectEmpty(&rc2);
      v9 = *a2;
      v10 = *(_QWORD ***)(a1 - 8);
      ppvOut = 0LL;
      Rect = v9;
      Rect.bottom = v9.top + 4;
      v11 = (__int64 (__fastcall *)(__int64, _DWORD *, void **))**v10;
      if ( (char *)v11 != (char *)sub_180096BF0 )
      {
        v12 = v11((__int64)v10, dword_1805EED30, &ppvOut);
        goto LABEL_16;
      }
      ppvOut = 0LL;
      if ( sub_180095C50(dword_1805EED30, &iid) )
      {
        ppvOut = v10;
        ((void (__fastcall *)(_QWORD **))(*v10)[1])(v10);
        v12 = 0;
        goto LABEL_16;
      }
      v12 = sub_180117F00(v10, dword_1805EED30);
      if ( v12 < 0 )
        v12 = sub_180117E80(v10 + 2);
      if ( v12 >= 0 )
        goto LABEL_15;
      v12 = sub_180098070((__int64)(v10 + 8), dword_1805EED30, &ppvOut);
      if ( v12 < 0 )
        v12 = sub_180095850(v13 + 8, (__int64)dword_1805EED30);
      if ( v12 >= 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
LABEL_16:
        if ( v12 >= 0 )
        {
          v14 = *(__int64 (__fastcall **)(__int64, int *, _DWORD *, int *, int *))(*(_QWORD *)ppvOut + 24LL);
          v15 = v14 == sub_1800F2D20
              ? sub_1800F2D20((__int64)ppvOut, &v46, v48, &v45, &v47)
              : v14((__int64)ppvOut, &v46, v48, &v45, &v47);
          if ( v15 >= 0 )
          {
            v16 = v45 + v46;
            if ( a4 )
              Rect.right -= v16;
            else
              Rect.left += v16;
          }
        }
      }
      rc2 = Rect;
LABEL_23:
      v17 = ppvOut;
LABEL_24:
      if ( v17 )
      {
LABEL_25:
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      }
LABEL_2:
      if ( GetWindowRect(*(HWND *)(a1 + 120), &Rect) && EqualRect(&Rect, &rc2) )
        return 0LL;
      SetWindowRgn(*(HWND *)(a1 + 120), 0LL, 0);
      SetWindowPos(*(HWND *)(a1 + 120), 0LL, rc2.left, rc2.top, rc2.right - rc2.left, rc2.bottom - rc2.top, 0x14u);
      if ( rc2.left < rc2.right && rc2.top < rc2.bottom && (unsigned int)(*(_DWORD *)(a1 + 112) - 4) <= 3 )
      {
        result = sub_1800F492C(a1 - 16, rc2.right - rc2.left, rc2.bottom - rc2.top, a4, (HRGN *)&ppvOut);
        v39 = result;
        if ( (int)result >= 0 )
        {
          v40 = ppvOut;
          if ( !SetWindowRgn(*(HWND *)(a1 + 120), (HRGN)ppvOut, 0) )
            DeleteObject(v40);
          return v39;
        }
      }
      else
      {
        if ( (unsigned __int8)sub_1800F5E74(a1 - 16) )
        {
          if ( IsRectEmpty(&rc2) )
            v38 = 0;
          else
            v38 = 4;
          ShowWindow(*(HWND *)(a1 + 120), v38);
        }
        return 0LL;
      }
      return result;
    default:
      SetRectEmpty(&rc2);
      return 2147549183LL;
  }
}
