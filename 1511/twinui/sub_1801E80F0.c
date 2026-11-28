/*
 * XREFs of sub_1801E80F0 @ 0x1801E80F0
 * Callers:
 *     sub_1801E8B20 @ 0x1801E8B20 (sub_1801E8B20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E8BE0 @ 0x1801E8BE0 (sub_1801E8BE0.c)
 *     sub_1801E8D3C @ 0x1801E8D3C (sub_1801E8D3C.c)
 */

__int64 __fastcall sub_1801E80F0(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdi
  HSTRING v12[3]; // [rsp+30h] [rbp-18h] BYREF
  HSTRING string; // [rsp+70h] [rbp+28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+30h] BYREF
  volatile signed __int64 *v15; // [rsp+80h] [rbp+38h] BYREF
  HSTRING v16; // [rsp+88h] [rbp+40h] BYREF

  v1 = a1[1];
  v16 = 0LL;
  WindowsDeleteString(0LL);
  v16 = 0LL;
  if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v1 + 48LL))(v1, &v16) < 0 )
    goto LABEL_12;
  v12[0] = 0LL;
  v3 = a1[1];
  WindowsDeleteString(0LL);
  v12[0] = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 56LL))(v3, v12);
  if ( v4 >= 0 )
  {
    v15 = 0LL;
    v5 = a1[1];
    sub_1800B0904(&v15);
    v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int64 **))(*(_QWORD *)v5 + 88LL))(v5, &v15);
    if ( v4 >= 0 )
    {
      v14 = 0LL;
      v6 = a1[1];
      sub_180008184(&v14);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 96LL))(v6, &v14);
      if ( v4 >= 0 )
      {
        string = 0LL;
        v7 = a1[1];
        WindowsDeleteString(0LL);
        string = 0LL;
        (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 72LL))(v7, &string);
        v8 = *a1;
        if ( v12[0] )
          v9 = sub_1801E8BE0(v8, v16, v12[0], v15, v14, string);
        else
          v9 = sub_1801E8D3C(v8, v16, v15, v14, string);
        v4 = v9;
        WindowsDeleteString(string);
      }
      sub_180008184(&v14);
    }
    sub_1800B0904(&v15);
  }
  WindowsDeleteString(v12[0]);
  if ( v4 < 0 )
  {
LABEL_12:
    string = 0LL;
    v10 = a1[1];
    sub_180008184((__int64 *)&string);
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 96LL))(v10, &string);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)string + 56LL))(string);
    sub_180008184((__int64 *)&string);
  }
  WindowsDeleteString(v16);
  return (unsigned int)v4;
}
