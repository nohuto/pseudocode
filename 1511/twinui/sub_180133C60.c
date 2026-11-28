/*
 * XREFs of sub_180133C60 @ 0x180133C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180133E50 @ 0x180133E50 (sub_180133E50.c)
 *     sub_180133F70 @ 0x180133F70 (sub_180133F70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180133C60(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbp
  __int64 (__fastcall *v10)(_DWORD, _DWORD, unsigned int, _DWORD, __int64); // r12
  __int64 v11; // rax
  __int64 v12; // rdi
  LONG_PTR v14; // rsi
  LONG_PTR v15; // r8
  __int64 (__fastcall *v16)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbp
  _QWORD v17[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == 129 )
  {
    v14 = *a4;
    if ( *a4 )
    {
      v15 = *a4;
      *(_QWORD *)(v14 + 40) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v15);
      v16 = **(__int64 (__fastcall ***)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(v14 + 32);
      if ( v16 == sub_180133E50 )
        return sub_180133E50((int)v14 + 32, (_DWORD)hWnd, 129, a3, (__int64)a4);
      else
        return v16(v14 + 32, hWnd, 129LL, a3, (__int64)a4);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, a2, a3, a4);
    v17[0] = WindowLongPtrW;
    sub_180007414(v17);
    v10 = **(__int64 (__fastcall ***)(_DWORD, _DWORD, unsigned int, _DWORD, __int64))(v9 + 32);
    if ( v10 == sub_180133E50 )
      v11 = sub_180133E50((int)v9 + 32, (_DWORD)hWnd, a2, a3, (__int64)a4);
    else
      v11 = v10(v9 + 32, hWnd, a2, a3, (__int64)a4);
    v12 = v11;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v9 + 40) = 0LL;
    }
    sub_180133F70(v17);
    return v12;
  }
}
