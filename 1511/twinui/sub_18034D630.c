/*
 * XREFs of sub_18034D630 @ 0x18034D630
 * Callers:
 *     sub_18030EF30 @ 0x18030EF30 (sub_18030EF30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18034D7E8 @ 0x18034D7E8 (sub_18034D7E8.c)
 *     sub_18034D958 @ 0x18034D958 (sub_18034D958.c)
 *     sub_18034DAC8 @ 0x18034DAC8 (sub_18034DAC8.c)
 *     sub_18056638C @ 0x18056638C (sub_18056638C.c)
 */

__int64 __fastcall sub_18034D630(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5,
        char a6,
        int a7,
        __int64 *a8)
{
  HMENU PopupMenu; // rax
  HMENU v12; // rbx
  int v13; // esi
  HMENU v14; // rdi
  HWND hwnd; // rax
  bool v16; // cf
  BOOL v17; // eax
  BOOL v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int128 v22; // xmm1
  __int64 v23; // rax
  HMENU v25[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  int v27; // [rsp+48h] [rbp-28h]
  int v28; // [rsp+4Ch] [rbp-24h]
  _OWORD v29[2]; // [rsp+50h] [rbp-20h] BYREF
  HMENU v30; // [rsp+A0h] [rbp+30h] BYREF
  __int64 x; // [rsp+A8h] [rbp+38h]

  x = a2;
  *(_DWORD *)(a1 + 8) = a7;
  PopupMenu = CreatePopupMenu();
  v25[0] = PopupMenu;
  v12 = PopupMenu;
  if ( PopupMenu )
  {
    v30 = 0LL;
    v13 = sub_18034DAC8(a1, PopupMenu, a3, &v30);
    if ( v13 >= 0 )
      v13 = sub_18056638C(v12, *(HWND *)a1);
    if ( v13 < 0 )
      goto LABEL_18;
    v14 = v30;
    if ( v30 )
    {
      v13 = sub_18034D958(a1, v30, a5, a4);
      if ( v13 >= 0 )
        v13 = sub_18056638C(v14, *(HWND *)a1);
    }
    if ( v13 < 0 )
      goto LABEL_18;
    hwnd = *(HWND *)a1;
    v16 = a6 != 0;
    a6 = -a6;
    v17 = TrackPopupMenuEx(v12, (v16 ? 0x8008 : 0) | 0x100, x, SHIDWORD(x), hwnd, 0LL);
    v18 = v17;
    if ( v17 <= 0 )
    {
      v13 = 1;
      goto LABEL_18;
    }
    v26 = x;
    v27 = x + 1;
    v28 = HIDWORD(x) + 1;
    if ( (unsigned int)(v17 - 1) > 0x31 )
    {
      if ( (unsigned int)(v17 - 2000) > 0xA )
      {
        v13 = -2147418113;
        goto LABEL_18;
      }
      v20 = *a4;
      v19 = (unsigned int)(v18 - 2000);
    }
    else
    {
      v19 = (unsigned int)(v17 - 1);
      v20 = *a3;
    }
    v21 = 32 * v19;
    v29[0] = *(_OWORD *)(v21 + v20);
    v22 = *(_OWORD *)(v21 + v20 + 16);
    v23 = *a8;
    v29[1] = v22;
    (*(void (__fastcall **)(__int64 *, _OWORD *, __int64, __int64 *))(v23 + 24))(a8, v29, 2LL, &v26);
LABEL_18:
    sub_18034D7E8(&v30);
    goto LABEL_19;
  }
  v13 = -2147024882;
LABEL_19:
  sub_18034D7E8(v25);
  return (unsigned int)v13;
}
