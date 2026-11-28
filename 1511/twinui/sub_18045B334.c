/*
 * XREFs of sub_18045B334 @ 0x18045B334
 * Callers:
 *     sub_18045A960 @ 0x18045A960 (sub_18045A960.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180459C2C @ 0x180459C2C (sub_180459C2C.c)
 *     sub_180461290 @ 0x180461290 (sub_180461290.c)
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 *     sub_18057EE14 @ 0x18057EE14 (sub_18057EE14.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045B334(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // r15d
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  int Instance; // edi
  __int64 v9; // rcx
  __int64 WindowInBand; // rax
  __int64 v11; // rax
  signed __int32 LastError; // eax
  __int64 *v13; // r15
  __int64 v14; // rbx
  HWND Ancestor; // rax
  int v16; // ebx
  __int64 v17; // rdi
  int v19; // [rsp+78h] [rbp-49h] BYREF
  __int64 v20; // [rsp+80h] [rbp-41h] BYREF
  HLOCAL hMem[2]; // [rsp+88h] [rbp-39h] BYREF
  WNDCLASSEXW v22; // [rsp+98h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+E8h] [rbp+27h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  memset(&v22, 0, sizeof(v22));
  v22.cbSize = 80;
  v22.style = 3;
  v22.lpfnWndProc = (WNDPROC)sub_18012BFA0;
  v22.hInstance = (HINSTANCE)&_ImageBase;
  v22.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v22.lpszClassName = (LPCWSTR)L"Item Picker Window";
  v22.cbWndExtra = 8;
  RegisterClassExW(&v22);
  v2 = *(_QWORD *)(a1 + 680);
  if ( !v2 )
  {
    v19 = 1;
    goto LABEL_4;
  }
  GetWindowBand(v2, &v19);
  if ( v19 == 1 )
  {
LABEL_4:
    v3 = 13369344;
    v4 = *(_QWORD *)(a1 + 376);
    if ( (*(_BYTE *)(v4 + 12) & 0x10) != 0 )
      v5 = 1323;
    else
      v5 = 1322 - (*(_DWORD *)v4 != 1);
    goto LABEL_8;
  }
  v5 = 1320;
  v3 = 0x80000000;
LABEL_8:
  hMem[0] = 0LL;
  LocalFree(0LL);
  Instance = sub_180547BE4(hMem, v5, v6, v7);
  if ( Instance < 0 )
    goto LABEL_35;
  v9 = 0LL;
  if ( **(_DWORD **)(a1 + 376) == 3 )
    v9 = 0x8000000LL;
  LODWORD(v9) = v9 | 0x200000;
  WindowInBand = CreateWindowInBandEx(
                   v9,
                   L"Item Picker Window",
                   L"Item Picker",
                   v3,
                   0,
                   0,
                   1,
                   1,
                   *(_QWORD *)(a1 + 680),
                   0LL,
                   &_ImageBase,
                   a1,
                   v19,
                   1);
  *(_QWORD *)(a1 + 688) = WindowInBand;
  if ( WindowInBand )
  {
    Instance = 0;
  }
  else
  {
    Instance = sub_1800B1F90();
    if ( Instance < 0 )
      goto LABEL_35;
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1) )
    goto LABEL_35;
  v11 = *(_QWORD *)(a1 + 688);
  byte_18075D5CA = 1;
  dword_18075D5D4 = 0;
  qword_18075D5E0 = v11;
  if ( !SetPropW(*(HWND *)(a1 + 688), L"ImmersiveComponentOwnedWindow", HANDLE_FLAG_INHERIT) )
  {
    LastError = GetLastError();
    Instance = LastError;
    if ( LastError > 0 )
      Instance = (unsigned __int16)LastError | 0x80070000;
    if ( Instance < 0 )
      goto LABEL_35;
  }
  sub_180008184((__int64 *)(a1 + 840));
  Instance = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, (LPVOID *)(a1 + 840));
  if ( Instance < 0 )
    goto LABEL_35;
  Rect = 0LL;
  if ( *(_QWORD *)(a1 + 296) )
  {
    if ( *(_QWORD *)(a1 + 680) )
    {
      v13 = (__int64 *)(a1 + 856);
      sub_1800CA7D0((__int64 *)(a1 + 856));
      v14 = *(_QWORD *)(a1 + 840);
      Ancestor = GetAncestor(*(HWND *)(a1 + 680), 3u);
      if ( (int)sub_18057EE14(v14, Ancestor, a1 + 856) >= 0 )
      {
        if ( v19 != 1 )
        {
          v20 = 0LL;
          v17 = *v13;
          sub_180008184(&v20);
          v16 = (*(__int64 (__fastcall **)(__int64, __int64 *, tagRECT *))(*(_QWORD *)v17 + 192LL))(v17, &v20, &Rect);
          if ( v16 >= 0 )
            *(_DWORD *)(a1 + 516) = sub_180459C2C((__int64 *)a1, *v13);
          sub_180008184(&v20);
LABEL_29:
          if ( v16 >= 0 )
          {
LABEL_32:
            if ( SetWindowPos(
                   *(HWND *)(a1 + 688),
                   0LL,
                   Rect.left,
                   Rect.top,
                   Rect.right - Rect.left,
                   Rect.bottom - Rect.top,
                   0x14u) )
            {
              Instance = 0;
            }
            else
            {
              Instance = sub_1800B1F90();
            }
            goto LABEL_35;
          }
          goto LABEL_30;
        }
        v16 = sub_180461290(*(HWND *)(a1 + 680));
        if ( v16 >= 0 )
        {
          *(_DWORD *)(a1 + 516) = -1;
          goto LABEL_29;
        }
      }
    }
  }
LABEL_30:
  if ( GetWindowRect(*(HWND *)(a1 + 680), &Rect) )
    goto LABEL_32;
  Instance = sub_1800B1F90();
  if ( Instance >= 0 )
    goto LABEL_32;
LABEL_35:
  LocalFree(hMem[0]);
  return (unsigned int)Instance;
}
