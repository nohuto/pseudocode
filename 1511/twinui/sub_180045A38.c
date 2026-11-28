/*
 * XREFs of sub_180045A38 @ 0x180045A38
 * Callers:
 *     sub_18012C100 @ 0x18012C100 (sub_18012C100.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18012C18C @ 0x18012C18C (sub_18012C18C.c)
 *     sub_18012C1A0 @ 0x18012C1A0 (sub_18012C1A0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A45A8 @ 0x1802A45A8 (sub_1802A45A8.c)
 *     sub_1802A4E0C @ 0x1802A4E0C (sub_1802A4E0C.c)
 *     sub_1802A4EE8 @ 0x1802A4EE8 (sub_1802A4EE8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180045A38(__int64 a1, __int64 a2)
{
  int v5; // eax
  LONG top; // ecx
  LONG bottom; // edi
  LONG v8; // ebx
  int v9; // edi
  int v10; // ebx
  __int64 v11; // rdx
  HWND hWnd[2]; // [rsp+20h] [rbp-50h] BYREF
  tagRECT v13; // [rsp+30h] [rbp-40h] BYREF
  tagRECT v14; // [rsp+40h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  hWnd[1] = (HWND)-2LL;
  if ( (*(_BYTE *)(a2 + 32) & 3) != 3 )
  {
    v5 = sub_1802A45A8(a1, hWnd);
    if ( v5 >= 0 )
    {
      Rect = 0LL;
      GetWindowRect(hWnd[0], &Rect);
      v14 = 0LL;
      GetWindowRect(*(HWND *)(a1 + 8), &v14);
      top = v14.top;
      bottom = v14.bottom;
      if ( (*(_BYTE *)(a2 + 32) & 2) == 0 )
        top = *(_DWORD *)(a2 + 20);
      if ( (*(_BYTE *)(a2 + 32) & 1) == 0 )
        bottom = top + *(_DWORD *)(a2 + 28);
      v8 = Rect.bottom - Rect.top;
      v9 = bottom - top - v8 - sub_18012C1A0(a1);
      if ( v9 != (unsigned int)sub_18012C18C(a1) )
      {
        if ( *(_QWORD *)(a1 + 32) )
        {
          *(_OWORD *)(a1 + 64) = *(_OWORD *)a2;
          *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 16);
          *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 32);
          *(_BYTE *)(a1 + 204) = 1;
        }
        else
        {
          v10 = *(_DWORD *)(a2 + 28) - sub_18012C1A0(a1);
          *(float *)(*(_QWORD *)(a1 + 16) + 56LL) = (float)(int)(v10 - sub_18012C18C(a1));
          LOBYTE(v11) = *(_BYTE *)(a1 + 205);
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), v11);
          sub_1802A4EE8(a1);
        }
        sub_1800C6098(a1 + 160, hWnd);
        if ( *(_QWORD *)(a1 + 152) )
        {
          *(_QWORD *)&v13.left = 0LL;
          *(_QWORD *)&v13.right = 0LL;
          GetClientRect(*(HWND *)(a1 + 8), &v13);
          v13.top = *(_DWORD *)(a1 + 200);
          v13.bottom = *(_DWORD *)(a2 + 28) - sub_18012C18C(a1);
          sub_1802A4E0C(a1, &v13);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 24LL))(*(_QWORD *)(a1 + 112));
        }
        sub_18014542C(hWnd);
      }
    }
    else
    {
      sub_180145174(retaddr, 277LL, "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", (unsigned int)v5);
    }
  }
  return 0LL;
}
