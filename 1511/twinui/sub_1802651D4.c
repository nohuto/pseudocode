/*
 * XREFs of sub_1802651D4 @ 0x1802651D4
 * Callers:
 *     sub_1802654C8 @ 0x1802654C8 (sub_1802654C8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180265448 @ 0x180265448 (sub_180265448.c)
 */

__int64 __fastcall sub_1802651D4(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // edi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  HSTRING v9; // rsi
  HSTRING v10; // rbx
  __int64 v11; // rsi
  int v12; // eax
  HSTRING v13; // rcx
  HSTRING v14; // rcx
  __int64 v15; // rsi
  __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  HSTRING v18; // [rsp+28h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+30h] [rbp-10h] BYREF
  HSTRING v20; // [rsp+88h] [rbp+48h] BYREF
  HSTRING v21; // [rsp+90h] [rbp+50h] BYREF
  __int64 v22; // [rsp+98h] [rbp+58h] BYREF

  v22 = 0LL;
  sub_180008184(&v22);
  v4 = (**a2)(a2, &unk_1806A7B98, &v22);
  if ( v4 >= 0 )
  {
    v5 = v22;
    v21 = 0LL;
    WindowsDeleteString(0LL);
    v21 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &v21);
    if ( v4 < 0 )
    {
LABEL_27:
      WindowsDeleteString(v21);
      goto LABEL_28;
    }
    v6 = v22;
    v20 = 0LL;
    WindowsDeleteString(0LL);
    v20 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 64LL))(v6, &v20);
    if ( v4 < 0 )
    {
LABEL_26:
      WindowsDeleteString(v20);
      goto LABEL_27;
    }
    v7 = v22;
    WindowsDeleteString(0LL);
    v18 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 96LL))(v7, &v18);
    if ( v4 < 0 )
    {
LABEL_25:
      WindowsDeleteString(v18);
      goto LABEL_26;
    }
    v8 = v22;
    string[0] = 0LL;
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 112LL))(v8, string);
    if ( v4 < 0 )
    {
LABEL_24:
      WindowsDeleteString(string[0]);
      goto LABEL_25;
    }
    v17 = 0LL;
    sub_180008184(&v17);
    v4 = (**a2)(a2, &unk_1806B03A0, &v17);
    if ( v4 < 0 )
    {
LABEL_23:
      sub_180008184(&v17);
      goto LABEL_24;
    }
    v9 = v21;
    v10 = v20;
    if ( v21 && v20 )
    {
      v11 = v17;
      WindowsDeleteString(*(HSTRING *)(a1 + 48));
      *(_QWORD *)(a1 + 48) = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 72LL))(v11, a1 + 48);
LABEL_22:
      v4 = v12;
      goto LABEL_23;
    }
    if ( string[0] )
    {
      if ( !v18 || !v21 )
      {
        if ( v20 )
        {
LABEL_14:
          v13 = *(HSTRING *)(a1 + 48);
          v20 = 0LL;
          WindowsDeleteString(v13);
          *(_QWORD *)(a1 + 48) = v10;
          goto LABEL_23;
        }
LABEL_21:
        v15 = v17;
        WindowsDeleteString(*(HSTRING *)(a1 + 48));
        *(_QWORD *)(a1 + 48) = 0LL;
        v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 80LL))(v15, a1 + 48);
        goto LABEL_22;
      }
    }
    else if ( v18 )
    {
      if ( !v21 )
        goto LABEL_21;
    }
    else if ( !v21 )
    {
      if ( !v20 )
      {
        v12 = sub_180265448(a1, a2);
        goto LABEL_22;
      }
      goto LABEL_14;
    }
    v14 = *(HSTRING *)(a1 + 48);
    v21 = 0LL;
    WindowsDeleteString(v14);
    *(_QWORD *)(a1 + 48) = v9;
    goto LABEL_23;
  }
LABEL_28:
  sub_180008184(&v22);
  return (unsigned int)v4;
}
