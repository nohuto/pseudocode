/*
 * XREFs of sub_1801F29E0 @ 0x1801F29E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1801F306C @ 0x1801F306C (sub_1801F306C.c)
 *     sub_1801F32DC @ 0x1801F32DC (sub_1801F32DC.c)
 *     sub_18038E7E0 @ 0x18038E7E0 (sub_18038E7E0.c)
 */

__int64 __fastcall sub_1801F29E0(__int64 a1, __int64 a2, __int64 a3, int a4, LONG *a5)
{
  HRESULT Instance; // ebx
  LPVOID v10; // rdi
  __int64 v11; // rsi
  HWND *v12; // rax
  HWND v13; // rbx
  volatile signed __int32 *v14; // rcx
  volatile signed __int32 *v16; // [rsp+30h] [rbp-41h] BYREF
  __int64 v17; // [rsp+38h] [rbp-39h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-31h] BYREF
  HWND hWnd[2]; // [rsp+50h] [rbp-21h] BYREF
  __int128 v20; // [rsp+60h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-1h] BYREF

  sub_1800CF278((__int64 *)(a1 + 24), a3);
  ppv[0] = 0LL;
  *(_DWORD *)(a1 + 32) = a4;
  sub_180008184((__int64 *)ppv);
  Instance = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, ppv);
  if ( Instance >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], 16LL);
    Rect.left = *a5;
    Rect.top = a5[1];
    Rect.right = a5[2];
    Rect.bottom = a5[3];
    if ( sub_1800DA714(&Rect) )
    {
      v16 = 0LL;
      sub_180008184((__int64 *)&v16);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, volatile signed __int32 **))(*(_QWORD *)a3 + 24LL))(
             a3,
             0LL,
             &unk_1805F0D20,
             &v16) >= 0
        && (*(int (__fastcall **)(volatile signed __int32 *, HWND *))(*(_QWORD *)v16 + 32LL))(v16, hWnd) >= 0
        && GetWindowRect(hWnd[0], &Rect) )
      {
        Rect.left += (Rect.right - Rect.left) / 2;
        Rect.right = Rect.left + 1;
        Rect.top += (Rect.bottom - Rect.top) / 2;
        Rect.bottom = Rect.top + 1;
      }
      sub_180008184((__int64 *)&v16);
    }
    v17 = 0LL;
    v10 = ppv[0];
    sub_180008184(&v17);
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, tagRECT *, __int64, __int64 *))(*(_QWORD *)v10 + 48LL))(
                 v10,
                 a2,
                 &Rect,
                 1LL,
                 &v17);
    if ( Instance >= 0 )
    {
      Instance = sub_1801F306C(a1 - 16, v17);
      if ( Instance >= 0 )
      {
        Instance = sub_1801F32DC(a1 - 16, v17);
        if ( Instance >= 0 )
        {
          LODWORD(hWnd[1]) = 0;
          v11 = v17;
          hWnd[0] = (HWND)sub_1801F2D70;
          v20 = *(_OWORD *)hWnd;
          hWnd[0] = (HWND)(a1 - 16);
          v12 = (HWND *)sub_18038E7E0(&v16, hWnd, &v20);
          v13 = *v12;
          *v12 = 0LL;
          v14 = v16;
          hWnd[0] = v13;
          if ( v16 )
          {
            v16 = 0LL;
            sub_1801EFD60(v14);
          }
          Instance = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v11 + 168LL))(v11, v13);
          sub_180008184((__int64 *)hWnd);
          if ( Instance >= 0 )
            sub_180006C98((__int64 *)(a1 + 16), &v17);
        }
      }
    }
    sub_180008184(&v17);
  }
  sub_180008184((__int64 *)ppv);
  return (unsigned int)Instance;
}
