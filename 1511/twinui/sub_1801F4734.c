/*
 * XREFs of sub_1801F4734 @ 0x1801F4734
 * Callers:
 *     sub_1801F5270 @ 0x1801F5270 (sub_1801F5270.c)
 *     sub_18021643C @ 0x18021643C (sub_18021643C.c)
 *     sub_1802E0C40 @ 0x1802E0C40 (sub_1802E0C40.c)
 *     sub_18045F9D4 @ 0x18045F9D4 (sub_18045F9D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004541C @ 0x18004541C (sub_18004541C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4684 @ 0x1801F4684 (sub_1801F4684.c)
 */

__int64 __fastcall sub_1801F4734(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rcx
  void *v7; // rax
  int v8; // eax
  DWORD v10; // [rsp+20h] [rbp-28h]
  HANDLE v11[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+70h] [rbp+28h] BYREF
  int v13; // [rsp+78h] [rbp+30h] BYREF
  __int64 v14; // [rsp+80h] [rbp+38h] BYREF
  __int64 v15; // [rsp+88h] [rbp+40h] BYREF

  v14 = a3;
  v13 = a2;
  v15 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v12 = 0LL;
  sub_180008184(&v12);
  v13 = sub_1801F4684(&v12);
  v4 = v13;
  if ( v13 >= 0 )
  {
    v5 = v12;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v12);
    v4 = v13;
    if ( v13 >= 0 )
    {
      v7 = *(void **)(v5 + 48);
      v11[1] = 0LL;
      v11[0] = v7;
      v8 = sub_18004541C(v6, v11, 1u, 0xFFFFFFFF, v10, 0);
      v14 = 0LL;
      if ( v8 == -1 )
      {
        v13 = -2147467259;
      }
      else if ( v13 >= 0 && *(_DWORD *)(v5 + 40) != 1 )
      {
        sub_180008184(&v14);
        if ( (**(int (__fastcall ***)(__int64, __int128 *, __int64 *))a1)(a1, &xmmword_1806A96B0, &v14) >= 0 )
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 64LL))(v14, &v13);
      }
      sub_180008184(&v14);
      v4 = v13;
    }
  }
  sub_180008184(&v12);
  sub_180008184(&v15);
  return v4;
}
