/*
 * XREFs of sub_180521A60 @ 0x180521A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180521A60(__int64 a1, int a2, __int64 *a3)
{
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  int v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15[2]; // [rsp+28h] [rbp-28h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  v15[1] = -2LL;
  *a3 = 0LL;
  v15[0] = 0LL;
  v5 = 0;
  v14 = 0;
  if ( !a2 )
  {
LABEL_9:
    v16 = xmmword_1805EE448;
    if ( v5 == 1 )
      v16 = xmmword_18063ABD0;
    v10 = v16;
    if ( !(_QWORD)v16 )
      v10 = *((_QWORD *)&v16 + 1);
    if ( v10 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      sub_180008184(v15);
      v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, _DWORD *, __int64 *))(*(_QWORD *)v11 + 24LL))(
             v11,
             &v16,
             dword_180616B58,
             v15);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 55;
        goto LABEL_16;
      }
      v12 = v15[0];
      if ( v15[0] )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15[0] + 8LL))(v15[0]);
        v12 = v15[0];
      }
      *a3 = v12;
    }
    v8 = 0;
    goto LABEL_21;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
           *(_QWORD *)(a1 + 24),
           11LL,
           &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 36;
      goto LABEL_16;
    }
LABEL_8:
    v5 = v14;
    goto LABEL_9;
  }
  if ( v6 != 1 )
    goto LABEL_9;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
         *(_QWORD *)(a1 + 24),
         12LL,
         &v14);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_8;
  v9 = 40;
LABEL_16:
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp", v7);
LABEL_21:
  sub_180008184(v15);
  return v8;
}
