/*
 * XREFs of sub_18047D51C @ 0x18047D51C
 * Callers:
 *     sub_180486550 @ 0x180486550 (sub_180486550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804790E8 @ 0x1804790E8 (sub_1804790E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18047D51C(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // edx
  __int64 v6; // rsi
  PCWSTR StringRawBuffer; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  string = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)(a1 + 200) + 40LL))(a1 + 200, &string);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0((int)retaddr, 2240, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v2);
    goto LABEL_12;
  }
  if ( !WindowsGetStringRawBuffer(string, 0LL) )
  {
    v3 = -2147023728;
    goto LABEL_12;
  }
  v11 = 0LL;
  v4 = sub_1804790E8((_QWORD *)(a1 + 1432), &v11);
  v3 = v4;
  if ( v4 >= 0 )
  {
    v6 = v11;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v4 = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v6 + 232LL))(v6, StringRawBuffer);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v3 = 0;
      goto LABEL_11;
    }
    v5 = 2244;
  }
  else
  {
    v5 = 2243;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v4);
LABEL_11:
  sub_180008184(&v11);
LABEL_12:
  if ( string )
    WindowsDeleteString(string);
  return v3;
}
