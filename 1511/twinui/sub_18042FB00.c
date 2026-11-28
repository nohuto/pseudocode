/*
 * XREFs of sub_18042FB00 @ 0x18042FB00
 * Callers:
 *     sub_180425B50 @ 0x180425B50 (sub_180425B50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180425B88 @ 0x180425B88 (sub_180425B88.c)
 *     sub_180431CE0 @ 0x180431CE0 (sub_180431CE0.c)
 *     sub_18054D19C @ 0x18054D19C (sub_18054D19C.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall sub_18042FB00(__int64 a1, __int64 a2)
{
  HWND v3; // rcx
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  HSTRING v6; // rcx
  HSTRING v7; // rcx
  HSTRING v8; // rcx
  volatile signed __int32 *v9; // rbx
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v11; // rbx
  __int64 (__fastcall *v12)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v13; // rbx
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v15; // rbx
  __int64 (__fastcall *v16)(volatile signed __int32 *); // rsi
  LPVOID *v17; // rbx
  unsigned __int64 v18; // rsi
  __int64 v19; // r14
  _QWORD v21[6]; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &off_18068A510;
  *(_QWORD *)(a1 + 8) = off_18068A4F0;
  *(_QWORD *)(a1 + 16) = off_18068A278;
  *(_QWORD *)(a1 + 32) = off_18068A1F8;
  *(_QWORD *)(a1 + 40) = off_18068A1D0;
  *(_QWORD *)(a1 + 48) = off_18068A198;
  *(_QWORD *)(a1 + 56) = off_18068A140;
  *(_QWORD *)(a1 + 64) = off_18068A120;
  *(_QWORD *)(a1 + 72) = off_18068A028;
  *(_QWORD *)(a1 + 80) = off_18068A008;
  *(_QWORD *)(a1 + 88) = off_18068A4C0;
  *(_QWORD *)(a1 + 96) = off_18068A4A0;
  *(_QWORD *)(a1 + 104) = off_18068A460;
  *(_QWORD *)(a1 + 112) = off_18068A430;
  *(_QWORD *)(a1 + 120) = off_18068A410;
  *(_QWORD *)(a1 + 128) = off_18068A3F0;
  *(_QWORD *)(a1 + 136) = off_18068A2A0;
  v21[0] = sub_18042BB30;
  v21[1] = 0LL;
  sub_18054D19C(a1 + 376, a2, sub_1804389B0, v21, -2LL);
  sub_180431CE0(a1 + 32);
  v3 = *(HWND *)(a1 + 200);
  if ( v3 )
  {
    DestroyWindow(v3);
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  v4 = *(HSTRING *)(a1 + 360);
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = *(HSTRING *)(a1 + 352);
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = *(HSTRING *)(a1 + 344);
  if ( v6 )
    WindowsDeleteString(v6);
  v7 = *(HSTRING *)(a1 + 336);
  if ( v7 )
    WindowsDeleteString(v7);
  v8 = *(HSTRING *)(a1 + 328);
  if ( v8 )
    WindowsDeleteString(v8);
  sub_180008184((__int64 *)(a1 + 320));
  sub_180008184((__int64 *)(a1 + 312));
  sub_180008184((__int64 *)(a1 + 304));
  v9 = *(volatile signed __int32 **)(a1 + 296);
  if ( v9 )
  {
    *(_QWORD *)(a1 + 296) = 0LL;
    v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
    if ( v10 == sub_18011ABA0 )
      sub_18011ABA0(v9);
    else
      v10(v9);
  }
  v11 = *(volatile signed __int32 **)(a1 + 288);
  if ( v11 )
  {
    *(_QWORD *)(a1 + 288) = 0LL;
    v12 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL);
    if ( v12 == sub_18011ABA0 )
      sub_18011ABA0(v11);
    else
      v12(v11);
  }
  v13 = *(volatile signed __int32 **)(a1 + 280);
  if ( v13 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
    v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL);
    if ( v14 == sub_18011ABA0 )
      sub_18011ABA0(v13);
    else
      v14(v13);
  }
  v15 = *(volatile signed __int32 **)(a1 + 272);
  if ( v15 )
  {
    *(_QWORD *)(a1 + 272) = 0LL;
    v16 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL);
    if ( v16 == sub_18011ABA0 )
      sub_18011ABA0(v15);
    else
      v16(v15);
  }
  sub_180008184((__int64 *)(a1 + 264));
  sub_180008184((__int64 *)(a1 + 256));
  sub_180008184((__int64 *)(a1 + 248));
  sub_180142FFC((void **)(a1 + 240));
  sub_180142FFC((void **)(a1 + 232));
  sub_180142FFC((void **)(a1 + 224));
  v17 = (LPVOID *)(a1 + 160);
  if ( *(_QWORD *)(a1 + 160) )
  {
    v18 = 0LL;
    if ( *(_QWORD *)(a1 + 168) )
    {
      v19 = 0LL;
      do
      {
        sub_180425B88((__int64 *)((char *)*v17 + v19), 0);
        ++v18;
        v19 += 32LL;
      }
      while ( v18 < *(_QWORD *)(a1 + 168) );
    }
    CoTaskMemFree(*v17);
    *v17 = 0LL;
  }
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  return sub_180425964(a1);
}
