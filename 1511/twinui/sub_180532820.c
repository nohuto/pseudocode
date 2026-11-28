/*
 * XREFs of sub_180532820 @ 0x180532820
 * Callers:
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180534018 @ 0x180534018 (sub_180534018.c)
 */

void __fastcall sub_180532820(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  volatile signed __int32 *v6; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v9[2]; // [rsp+48h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-18h] BYREF

  if ( !*(_BYTE *)(a1 + 271) && *(_QWORD *)(a1 + 72) )
  {
    v6 = *(volatile signed __int32 **)(a1 + 64);
    sub_180007414(&v6);
    sub_180088B08((__int64 *)v9, (__int64 *)&v6, (__int64 *)&xmmword_1805EE448, 0LL);
    sub_180127748(&v6);
    v7 = 0LL;
    v4 = *(_QWORD *)(a1 + 72);
    sub_180008184(&v7);
    if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           5LL,
           &unk_1805F0D20,
           &v7) >= 0
      && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v7 + 32LL))(v7, &hWnd) >= 0 )
    {
      *(_QWORD *)&Rect.left = 0LL;
      *(_QWORD *)&Rect.right = 0LL;
      GetWindowRect(hWnd, &Rect);
      if ( !EqualRect((const RECT *)(a1 + 216), &Rect) )
      {
        if ( *(_QWORD *)(a1 + 96) == *(_QWORD *)(a1 + 104) )
        {
          CopyRect((LPRECT)(a1 + 216), &Rect);
          sub_180534018(a1);
          v5 = *(_QWORD *)(a1 + 96);
          if ( v5 )
          {
            LODWORD(v6) = *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216);
            HIDWORD(v6) = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 220);
            (*(void (__fastcall **)(__int64, __int64, volatile signed __int32 **, __int64, _DWORD, _QWORD))(*(_QWORD *)v5 + 112LL))(
              v5,
              a2,
              &v6,
              a1 + 232,
              0,
              0LL);
          }
        }
        else
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, *(_QWORD *)(a1 + 72));
        }
      }
    }
    sub_180008184(&v7);
    sub_180088A04(v9);
  }
}
