/*
 * XREFs of sub_1800BFF80 @ 0x1800BFF80
 * Callers:
 *     sub_1800BC8F0 @ 0x1800BC8F0 (sub_1800BC8F0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180529EA8 @ 0x180529EA8 (sub_180529EA8.c)
 *     sub_18052A1F4 @ 0x18052A1F4 (sub_18052A1F4.c)
 */

__int64 __fastcall sub_1800BFF80(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD *), unsigned __int64 a3)
{
  __int64 v6; // rbx
  __int64 (__fastcall **v7)(_QWORD, void *, __int64 *); // rax
  int v8; // edi
  int v9; // eax
  _QWORD *v10; // r13
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r12
  __int64 v13; // rsi
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // r14
  __int64 v18; // rsi
  _QWORD *v19; // rax
  bool v20; // bl
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-49h]
  __int64 v23; // [rsp+28h] [rbp-41h] BYREF
  __int128 v24; // [rsp+30h] [rbp-39h] BYREF
  __int64 v25; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v26[24]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v27[24]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v28[72]; // [rsp+78h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 v30; // [rsp+D0h] [rbp+67h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, void *, _QWORD *); // [rsp+D8h] [rbp+6Fh]
  unsigned __int64 v32; // [rsp+E8h] [rbp+7Fh]

  v31 = a2;
  if ( *(_QWORD *)(a1 + 56) )
  {
    v6 = *(_QWORD *)(a1 + 72);
    if ( v6 )
    {
      v15 = 24 * v6;
      do
      {
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 64) + v15 - 8) + 500LL < a3 )
        {
          v16 = sub_18052A1F4(a1 + 64, v6 - 1);
          if ( v16 < 0 )
            sub_180145174(
              retaddr,
              103LL,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
              (unsigned int)v16);
        }
        v15 -= 24LL;
        --v6;
      }
      while ( v6 );
    }
    v7 = *a2;
    v30 = 0LL;
    v8 = (*v7)(a2, &unk_1805F0D10, &v30);
    if ( v8 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 24LL))(v30, &v25);
      v8 = v9;
      if ( v9 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          78LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
          (unsigned int)v9);
      }
      else
      {
        v10 = (_QWORD *)(a1 + 64);
        v11 = 0LL;
        v23 = 0LL;
        v12 = 0LL;
        v32 = 0LL;
        v24 = 0LL;
        if ( *(_QWORD *)(a1 + 72) )
        {
          v22 = 0LL;
          while ( 1 )
          {
            v17 = sub_180529EA8(v26, &v23);
            v18 = sub_180529EA8(v27, v11 + *v10);
            v19 = (_QWORD *)sub_180529EA8(v28, v18);
            v20 = *v19 == v25;
            sub_1800FC0EC(v19 + 1);
            sub_1800FC0EC(v18 + 8);
            sub_1800FC0EC(v17 + 8);
            if ( v20 )
              break;
            ++v12;
            v11 = v22 + 24;
            v22 += 24LL;
            if ( v12 >= *(_QWORD *)(a1 + 72) )
            {
              v11 = v32;
              goto LABEL_6;
            }
          }
          v11 = v12;
          v8 = 0;
          v32 = v12;
        }
        else
        {
LABEL_6:
          v8 = -2147319765;
        }
        if ( (_QWORD)v24 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v24 + 16LL))(v24);
          v11 = v32;
        }
        if ( v8 >= 0 )
        {
          sub_180529EA8(&v23, *v10 + 24 * v11);
          sub_18052A1F4(a1 + 64, v11);
          v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 104LL))(
                  *(_QWORD *)(a1 + 40),
                  v31,
                  v24);
          v8 = v21;
          if ( v21 < 0 )
            sub_1800E45D0(
              retaddr,
              91LL,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
              (unsigned int)v21);
          sub_1800FC0EC(&v24);
        }
      }
    }
    v13 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return (unsigned int)v8;
  }
  else
  {
    sub_1800E45D0(
      retaddr,
      70LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
      2147947423LL);
    return 2147947423LL;
  }
}
