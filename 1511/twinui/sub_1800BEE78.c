/*
 * XREFs of sub_1800BEE78 @ 0x1800BEE78
 * Callers:
 *     sub_1800BECEC @ 0x1800BECEC (sub_1800BECEC.c)
 *     sub_1800BF030 @ 0x1800BF030 (sub_1800BF030.c)
 *     sub_1801DCD8C @ 0x1801DCD8C (sub_1801DCD8C.c)
 * Callees:
 *     sub_18009B680 @ 0x18009B680 (sub_18009B680.c)
 *     sub_1800ED230 @ 0x1800ED230 (sub_1800ED230.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_180131A24 @ 0x180131A24 (sub_180131A24.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BEE78(_DWORD *a1, int a2, __int64 a3)
{
  int v6; // ebp
  __int64 *v7; // rax
  __int64 dwindex; // rbx
  __int64 v9; // r15
  void (__fastcall *v10)(__int64); // rdi
  __int64 (__fastcall *v11)(__int64); // rbx
  __int64 (__fastcall *v12)(__int64); // rbx
  _QWORD v14[3]; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+48h] [rbp-20h]
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  if ( a1 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 8LL))(a1);
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  v14[0] = a1;
  v14[1] = a1;
  if ( a1 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 8LL))(a1);
  v14[2] = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  v6 = a1[32];
  v15 = a2;
  v7 = (__int64 *)sub_180131A24(&v16, v14);
  dwindex = *v7;
  *v7 = 0LL;
  v9 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  sub_1800F16B0(3, 2, v6, 0, dwindex, APTTYPE_STA);
  if ( dwindex )
  {
    v10 = *(void (__fastcall **)(__int64))(*(_QWORD *)dwindex + 16LL);
    if ( (char *)v10 == (char *)sub_1800ED230 )
      sub_1800ED230(dwindex);
    else
      v10(dwindex);
  }
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 16LL))(a3);
  v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
  if ( v11 == sub_18009B680 )
    sub_18009B680((__int64)a1);
  else
    v11((__int64)a1);
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 16LL))(a3);
  v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
  if ( v12 == sub_18009B680 )
    return sub_18009B680((__int64)a1);
  else
    return v12((__int64)a1);
}
