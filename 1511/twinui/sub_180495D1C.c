/*
 * XREFs of sub_180495D1C @ 0x180495D1C
 * Callers:
 *     sub_180497A18 @ 0x180497A18 (sub_180497A18.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004541C @ 0x18004541C (sub_18004541C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804957CC @ 0x1804957CC (sub_1804957CC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180495D1C(__int64 a1, int a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rbx
  DWORD v11; // [rsp+20h] [rbp-38h]
  HANDLE v12[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+80h] [rbp+28h] BYREF
  int v14; // [rsp+88h] [rbp+30h] BYREF
  __int64 v15; // [rsp+90h] [rbp+38h] BYREF
  __int64 v16; // [rsp+98h] [rbp+40h]

  v15 = a3;
  v14 = a2;
  v16 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v13 = 0LL;
  sub_180008184(&v13);
  v4 = sub_1804957CC(&v13);
  v14 = v4;
  if ( v4 >= 0 )
  {
    v5 = v13;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, v13);
    v14 = v4;
    if ( v4 >= 0 )
    {
      v12[0] = *(HANDLE *)(v5 + 48);
      v12[1] = 0LL;
      v7 = sub_18004541C(v6, v12, 1u, 0xFFFFFFFF, v11, 0);
      v8 = v14;
      if ( v7 == -1 )
        v8 = -2147467259;
      v14 = v8;
      v15 = 0LL;
      if ( v8 < 0 || *(_DWORD *)(v5 + 40) == 1 )
        goto LABEL_13;
      v9 = v15;
      if ( !v15 )
      {
        sub_180008184(&v15);
        if ( (**(int (__fastcall ***)(__int64, __int128 *, __int64 *))a1)(a1, &xmmword_1806A96B0, &v15) < 0 )
        {
LABEL_13:
          sub_180008184(&v15);
          v4 = v14;
          goto LABEL_14;
        }
        v9 = v15;
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v14);
      goto LABEL_13;
    }
  }
LABEL_14:
  sub_180008184(&v13);
  if ( a1 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return (unsigned int)v4;
}
