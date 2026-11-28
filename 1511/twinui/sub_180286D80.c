/*
 * XREFs of sub_180286D80 @ 0x180286D80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802858D4 @ 0x1802858D4 (sub_1802858D4.c)
 *     sub_180286154 @ 0x180286154 (sub_180286154.c)
 *     sub_1802861B0 @ 0x1802861B0 (sub_1802861B0.c)
 *     sub_18028620C @ 0x18028620C (sub_18028620C.c)
 *     sub_1802862A8 @ 0x1802862A8 (sub_1802862A8.c)
 *     sub_180286308 @ 0x180286308 (sub_180286308.c)
 *     sub_18028645C @ 0x18028645C (sub_18028645C.c)
 */

LRESULT __fastcall sub_180286D80(__int64 a1, HWND a2, UINT a3, HDC a4, LPARAM lParam)
{
  __int64 v5; // rdi
  __int64 v11; // [rsp+20h] [rbp-51h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-41h] BYREF

  v5 = 0LL;
  if ( a3 > 0x101 )
  {
    switch ( a3 )
    {
      case 0x200u:
        LODWORD(v11) = (__int16)lParam;
        HIDWORD(v11) = SWORD1(lParam);
        sub_180286308(a1 - 16, &v11);
        return v5;
      case 0x201u:
        LODWORD(v11) = (__int16)lParam;
        HIDWORD(v11) = SWORD1(lParam);
        *(_QWORD *)(a1 + 100) = v11;
        *(_BYTE *)(a1 + 96) = 1;
        SetCapture(*(HWND *)(a1 + 8));
        return v5;
      case 0x202u:
        sub_18028620C(a1 - 16);
        return v5;
    }
    if ( a3 != 533 )
    {
      if ( a3 == 675 )
      {
        sub_1802862A8(a1 - 16);
        return v5;
      }
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
    }
    if ( *(_BYTE *)(a1 + 88) )
    {
      sub_1802858D4(a1 - 16);
      *(_BYTE *)(a1 + 96) = 0;
      *(_QWORD *)(a1 + 100) = 0LL;
      v11 = 0LL;
    }
  }
  else
  {
    if ( a3 == 257 )
    {
      sub_1802861B0(a1 - 16, (int)a4);
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
    }
    if ( a3 == 6 )
    {
      if ( !a4 && *(_QWORD *)(a1 + 8) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 48LL))(*(_QWORD *)(a1 + 16));
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
    }
    if ( a3 == 15 )
    {
      if ( a4 )
      {
        sub_18028645C(a1 - 16, a4);
      }
      else
      {
        BeginPaint(*(HWND *)(a1 + 8), &Paint);
        sub_18028645C(a1 - 16, Paint.hdc);
        EndPaint(*(HWND *)(a1 + 8), &Paint);
      }
    }
    else if ( a3 != 16 )
    {
      if ( a3 == 20 )
      {
        return 1LL;
      }
      else
      {
        if ( a3 != 33 )
        {
          if ( a3 == 256 )
            sub_180286154(a1 - 16, (unsigned int)a4);
          return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
        }
        return 3LL;
      }
    }
  }
  return v5;
}
