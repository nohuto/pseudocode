/*
 * XREFs of sub_18047B824 @ 0x18047B824
 * Callers:
 *     sub_180484E30 @ 0x180484E30 (sub_180484E30.c)
 *     sub_180485400 @ 0x180485400 (sub_180485400.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113D68 @ 0x180113D68 (sub_180113D68.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802507F0 @ 0x1802507F0 (sub_1802507F0.c)
 *     sub_18047A9C8 @ 0x18047A9C8 (sub_18047A9C8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18047B824(__int64 a1, __int64 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  __int64 v7; // rax
  unsigned int v8; // edi
  int v9; // eax
  PCWSTR StringRawBuffer; // rax
  int v11; // edx
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+38h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v17; // [rsp+78h] [rbp+38h] BYREF
  HSTRING string; // [rsp+80h] [rbp+40h] BYREF
  HSTRING v19; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  v17 = 0;
  v19 = 0LL;
  v4 = sub_180113D68((__int64)&v19, &word_1806232CC, 1u);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 61;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v4);
    goto LABEL_26;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 62;
    goto LABEL_5;
  }
  v7 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v8 = 0;
  if ( v17 )
  {
    while ( 1 )
    {
      string = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, v8, &string);
      v5 = v9;
      if ( v9 < 0 )
        break;
      if ( sub_18047A9C8(&string, &v19) )
      {
        v9 = sub_1802507F0(&v13, (__int64)&word_1806232CC);
        v5 = v9;
        if ( v9 < 0 )
        {
          v11 = 74;
          goto LABEL_22;
        }
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v9 = sub_1802507F0(&v13, (__int64)StringRawBuffer);
      v5 = v9;
      if ( v9 < 0 )
      {
        v11 = 76;
        goto LABEL_22;
      }
      if ( v17 )
      {
        if ( v8 != v17 - 1 )
        {
          v9 = sub_1802507F0(&v13, (__int64)L";");
          v5 = v9;
          if ( v9 < 0 )
          {
            v11 = 79;
            goto LABEL_22;
          }
        }
      }
      if ( string )
        WindowsDeleteString(string);
      if ( ++v8 >= v17 )
      {
        v7 = v13;
        goto LABEL_24;
      }
    }
    v11 = 69;
LABEL_22:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v9);
    if ( string )
      WindowsDeleteString(string);
  }
  else
  {
LABEL_24:
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    *a2 = v7;
    v5 = 0;
  }
  sub_1800C57DC((__int64)&v13);
LABEL_26:
  if ( v19 )
    WindowsDeleteString(v19);
  return v5;
}
