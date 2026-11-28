/*
 * XREFs of sub_1800CE6F0 @ 0x1800CE6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800CE830 @ 0x1800CE830 (sub_1800CE830.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800CE6F0(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  volatile signed __int32 *v9; // rdi
  __int64 (__fastcall *v10)(volatile signed __int32 *, HWND, _QWORD, __int64, LONG_PTR *); // r12
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 (__fastcall *v13)(volatile signed __int32 *); // rbx
  LONG_PTR v15; // rbx
  __int64 (__fastcall *v16)(LONG_PTR, HWND, __int64, __int64, LONG_PTR *); // rdi

  if ( a2 == 129 )
  {
    v15 = *a4;
    if ( *a4 )
    {
      *(_QWORD *)(v15 + 24) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v15);
      v16 = **(__int64 (__fastcall ***)(LONG_PTR, HWND, __int64, __int64, LONG_PTR *))(v15 + 16);
      if ( (char *)v16 == (char *)sub_1800CE830 )
        return sub_1800CE830(v15 + 16, hWnd, 129LL, a3, a4);
      else
        return v16(v15 + 16, hWnd, 129LL, a3, a4);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v9 = (volatile signed __int32 *)WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, a2, a3, a4);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = (__int64 (__fastcall *)(volatile signed __int32 *, HWND, _QWORD, __int64, LONG_PTR *))**((_QWORD **)v9 + 2);
    if ( (char *)v10 == (char *)sub_1800CE830 )
      v11 = sub_1800CE830(v9 + 4, hWnd, a2, a3, a4);
    else
      v11 = v10(v9 + 4, hWnd, a2, a3, a4);
    v12 = v11;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *((_QWORD *)v9 + 3) = 0LL;
    }
    v13 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
    if ( v13 == sub_1800CE370 )
      sub_1800CE370(v9);
    else
      v13(v9);
    return v12;
  }
}
