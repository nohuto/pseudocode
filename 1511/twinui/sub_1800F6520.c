/*
 * XREFs of sub_1800F6520 @ 0x1800F6520
 * Callers:
 *     sub_1800F6D30 @ 0x1800F6D30 (sub_1800F6D30.c)
 *     sub_18014173C @ 0x18014173C (sub_18014173C.c)
 *     sub_1801480D4 @ 0x1801480D4 (sub_1801480D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180041430 @ 0x180041430 (sub_180041430.c)
 *     sub_18004ADF8 @ 0x18004ADF8 (sub_18004ADF8.c)
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_180145900 @ 0x180145900 (sub_180145900.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015A2F0 @ 0x18015A2F0 (sub_18015A2F0.c)
 */

__int64 __fastcall sub_1800F6520(__int64 a1, int a2, HWND a3)
{
  char v4; // r12
  char v6; // r14
  char v8; // r13
  HWND ForegroundWindow; // rax
  HWND v10; // rbx
  bool v11; // al
  __int64 v12; // r14
  __int64 *v13; // rdi
  bool v14; // r14
  HMONITOR v15; // rax
  _QWORD *v16; // r12
  void (__fastcall *v17)(_QWORD *, __int64 *, HWND, HWND *); // rbx
  IUnknown *v18; // rcx
  __int64 v19; // rbx
  void *v20; // r14
  HWND LastActivePopup; // rax
  __int64 result; // rax
  int v23; // r9d
  _BYTE *v24; // r10
  bool v25; // zf
  int v26; // r8d
  int v27; // edx
  unsigned __int64 v28; // r14
  __int64 v29; // rdi
  HWND v30; // r12
  int v31; // ebx
  int (__fastcall *v32)(__int64, char, HWND); // r15
  char v33; // r15
  char v34; // r13
  HWND v35; // rax
  HWND v36; // r14
  void *v37; // rcx
  __int64 v38; // rax
  char v39; // [rsp+30h] [rbp-D0h]
  char v40; // [rsp+30h] [rbp-D0h]
  char v41; // [rsp+31h] [rbp-CFh]
  char v42; // [rsp+32h] [rbp-CEh]
  char v43; // [rsp+32h] [rbp-CEh]
  char v44; // [rsp+33h] [rbp-CDh]
  unsigned int v45; // [rsp+34h] [rbp-CCh] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  HWND hwnd[2]; // [rsp+40h] [rbp-C0h] BYREF
  RECT rcSrc2; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ClassName[256]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String1[256]; // [rsp+270h] [rbp+170h] BYREF

  v4 = *(_BYTE *)(a1 + 33);
  v6 = *(_BYTE *)(a1 + 34);
  v8 = *(_BYTE *)(a1 + 32);
  v39 = *(_BYTE *)(a1 + 35);
  v42 = *(_BYTE *)(a1 + 36);
  v41 = v4;
  v44 = v6;
  ForegroundWindow = GetForegroundWindow();
  *(_BYTE *)(a1 + 32) = 0;
  v10 = ForegroundWindow;
  if ( a3 || (unsigned int)(a2 - 2) > 1 )
  {
    if ( !IsWindow(a3) && a2 == 1 )
      a3 = v10;
  }
  else
  {
    *(_BYTE *)(a1 + 32) = 1;
    a3 = ForegroundWindow;
  }
  *(_QWORD *)(a1 + 40) = a3;
  if ( IsWindow(a3) )
  {
    v11 = (unsigned int)GetWindowBand(a3, &v45) && v45 == 1;
    *(_BYTE *)(a1 + 33) = v11;
    if ( *(_QWORD *)(a1 + 88)
      || (sub_180008184((__int64 *)(a1 + 88)),
          IUnknown_QueryService(*(IUnknown **)(a1 - 64), &stru_1805F6A78, &stru_1805F6A88, (void **)(a1 + 88)) >= 0) )
    {
      v12 = *(_QWORD *)(a1 + 88);
      if ( v12 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 8LL))(*(_QWORD *)(a1 + 88));
      v13 = *(__int64 **)(a1 + 88);
      v14 = 0;
      if ( (*(int (__fastcall **)(__int64 *, void **))(*v13 + 40))(v13, &ppvOut) >= 0 )
      {
        v15 = MonitorFromWindow(a3, 2u);
        if ( ppvOut == v15 )
        {
          v14 = 1;
        }
        else
        {
          v38 = *v13;
          *(_QWORD *)&rcSrc2.left = 0LL;
          *(_QWORD *)&rcSrc2.right = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, RECT *))(v38 + 72))(v13, &rcSrc2) >= 0 )
          {
            *(_QWORD *)&Rect.left = 0LL;
            *(_QWORD *)&Rect.right = 0LL;
            GetWindowRect(a3, &Rect);
            IntersectRect(&Rect, &Rect, &rcSrc2);
            v14 = (unsigned __int8)sub_1801380D4(&Rect, &rcSrc2) != 0;
          }
        }
      }
      v16 = *(_QWORD **)(a1 + 96);
      *(_BYTE *)(a1 + 34) = v14;
      v17 = *(void (__fastcall **)(_QWORD *, __int64 *, HWND, HWND *))(*v16 + 40LL);
      if ( (char *)v17 == (char *)sub_1800F6E70 )
      {
        hwnd[0] = 0LL;
        if ( IsWindow(a3) )
        {
          v18 = (IUnknown *)*(v16 - 7);
          v45 = 0;
          ppvOut = 0LL;
          if ( IUnknown_QueryService(v18, &guidService, &stru_1805F6B00, &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v45);
          v19 = 0LL;
          if ( v16[7] )
          {
            while ( 1 )
            {
              v36 = *(HWND *)(v16[6] + 8 * v19);
              if ( (unsigned __int8)sub_180145900(v36, a3) )
              {
                if ( v45 <= 1 || (unsigned __int8)sub_18015A2F0(v36) )
                  break;
              }
              if ( (unsigned __int64)++v19 >= v16[7] )
                goto LABEL_18;
            }
            hwnd[0] = v36;
          }
LABEL_18:
          v20 = ppvOut;
          if ( ppvOut )
          {
            ppvOut = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
          }
        }
      }
      else
      {
        v17(v16, v13, a3, hwnd);
      }
      *(_BYTE *)(a1 + 35) = hwnd[0] != 0LL;
      if ( v13 )
        (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
      v6 = v44;
    }
    v4 = v41;
  }
  *(_BYTE *)(a1 + 36) = 0;
  LastActivePopup = GetLastActivePopup(a3);
  if ( GetClassNameW(LastActivePopup, ClassName, 256) > 0 )
    *(_BYTE *)(a1 + 36) = CompareStringOrdinal(ClassName, -1, L"Shell_SystemDialog", -1, 1) == 2;
  if ( v8 != *(_BYTE *)(a1 + 32)
    || v4 != *(_BYTE *)(a1 + 33)
    || v6 != *(_BYTE *)(a1 + 34)
    || (result = *(unsigned __int8 *)(a1 + 35), v39 != (_BYTE)result)
    || v42 != *(_BYTE *)(a1 + 36)
    || (_BYTE)result && *(HWND *)(a1 + 40) != a3 )
  {
    v23 = 0;
    v24 = (_BYTE *)(a1 - 72);
    v25 = *(_BYTE *)(a1 - 72 + 108) == 0;
    *(_QWORD *)&rcSrc2.right = a1 - 72;
    if ( !v25 )
      v23 = 16;
    v26 = 0;
    if ( v24[107] )
      v26 = 8;
    v27 = 0;
    if ( v24[106] )
      v27 = 4;
    v28 = 0LL;
    v45 = v23 | v26 | v27 | (v24[105] != 0 ? 2 : 0) | (v24[104] != 0);
    result = (__int64)&v45;
    for ( *(_QWORD *)&rcSrc2.left = &v45; v28 < *(_QWORD *)(a1 + 56); ++v28 )
    {
      result = *(_QWORD *)(a1 + 48);
      v29 = *(_QWORD *)(result + 8 * v28);
      if ( v29 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
        v30 = *(HWND *)(*(_QWORD *)&rcSrc2.right + 112LL);
        v31 = **(_DWORD **)&rcSrc2.left;
        v32 = *(int (__fastcall **)(__int64, char, HWND))(*(_QWORD *)v29 + 24LL);
        if ( v32 == sub_1800F2880 )
        {
          v33 = *(_BYTE *)(v29 + 77);
          v34 = *(_BYTE *)(v29 + 79);
          v40 = *(_BYTE *)(v29 + 76);
          v43 = *(_BYTE *)(v29 + 78);
          *(_BYTE *)(v29 + 76) = (v31 & 8) != 0;
          hwnd[0] = v30;
          if ( (v31 & 8) != 0 )
          {
            v37 = *(void **)(v29 + 384);
            ppvOut = v37;
            *(_QWORD *)&Rect.left = *(_QWORD *)(*(_QWORD *)v37 + 64LL);
            if ( *(__int64 (__fastcall **)(__int64, __int64, _QWORD *))&Rect.left == sub_180041430 )
              sub_180041430((__int64)v37, (__int64)v30, hwnd);
            else
              (*(void (__fastcall **)(void *, HWND, HWND *))&Rect.left)(ppvOut, v30, hwnd);
            *(_BYTE *)(v29 + 79) = sub_18004ADF8(hwnd[0]);
          }
          else
          {
            *(_BYTE *)(v29 + 79) = 0;
          }
          *(_BYTE *)(v29 + 77) = (v31 & 0x10) != 0;
          v35 = GetLastActivePopup(v30);
          if ( GetClassNameW(v35, String1, 256) > 0 )
            *(_BYTE *)(v29 + 78) = CompareStringOrdinal(String1, -1, L"FSIAWebControlHostClass", -1, 1) == 2;
          if ( *(_BYTE *)(v29 + 77) != v33
            || *(_BYTE *)(v29 + 78) != v43
            || *(_BYTE *)(v29 + 76) != v40
            || *(_BYTE *)(v29 + 79) != v34 )
          {
            sub_1800F3C90(v29 - 96, 1u);
          }
        }
        else
        {
          v32(v29, v31, *(HWND *)(*(_QWORD *)&rcSrc2.right + 112LL));
        }
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
    }
  }
  return result;
}
