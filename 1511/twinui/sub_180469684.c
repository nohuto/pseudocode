/*
 * XREFs of sub_180469684 @ 0x180469684
 * Callers:
 *     sub_180469E04 @ 0x180469E04 (sub_180469E04.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E54B0 @ 0x1801E54B0 (sub_1801E54B0.c)
 *     sub_180468488 @ 0x180468488 (sub_180468488.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180469684(HWND a1, __int64 *a2)
{
  DirectUI::NativeHWNDHost *v4; // rax
  __int64 v5; // rdi
  int v6; // esi
  HWND HWND; // rsi
  __int64 v8; // r8
  __int64 v9; // r14
  HWND v11; // [rsp+A0h] [rbp+8h] BYREF
  DirectUI::NativeHWNDHost *v12; // [rsp+A8h] [rbp+10h] BYREF
  DirectUI::NativeHWNDHost *v13; // [rsp+B0h] [rbp+18h]

  v11 = a1;
  *a2 = 0LL;
  v4 = (DirectUI::NativeHWNDHost *)sub_180056694(0x40uLL);
  v5 = (__int64)v4;
  v12 = v4;
  if ( v4 )
  {
    v13 = v4;
    DirectUI::NativeHWNDHost::NativeHWNDHost(v4);
    *(_QWORD *)v5 = &off_180691AC0;
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_BYTE *)(v5 + 56) = 0;
  }
  if ( v5 )
  {
    v6 = DirectUI::NativeHWNDHost::Initialize(
           (DirectUI::NativeHWNDHost *)v5,
           L"FloatingBarHwndHost",
           0LL,
           a1,
           0LL,
           0,
           0,
           0,
           0,
           0x200000,
           0x80000000,
           (HINSTANCE)&_ImageBase,
           0x17u);
    if ( v6 < 0 )
    {
      DirectUI::NativeHWNDHost::Destroy((DirectUI::NativeHWNDHost *)v5);
    }
    else
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v5);
      SetWindowPos(HWND, 0LL, 0, 0, 0, 0, 0x613u);
      if ( (unsigned int)sub_1801E54B0((__int64)HWND, (__int64)sub_18046F470, v8, v5) )
      {
        sub_180468488((__int64 *)&v12, &v11);
        v9 = (__int64)v12;
        if ( v12 )
        {
          v6 = twinapi_appcore_6(HWND, &unk_1806A64F0, v12);
          if ( v6 >= 0 )
          {
            *a2 = v5;
            v5 = 0LL;
          }
        }
        else
        {
          v6 = -2147024882;
        }
        if ( v9 )
        {
          v12 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      else
      {
        v6 = -2147467259;
      }
      if ( v5 )
        DirectUI::NativeHWNDHost::SyncDestroyWindow((DirectUI::NativeHWNDHost *)v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
