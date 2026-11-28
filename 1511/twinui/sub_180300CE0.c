/*
 * XREFs of sub_180300CE0 @ 0x180300CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1802F6D00 @ 0x1802F6D00 (sub_1802F6D00.c)
 *     sub_1802FEE9C @ 0x1802FEE9C (sub_1802FEE9C.c)
 *     sub_1803005B0 @ 0x1803005B0 (sub_1803005B0.c)
 */

__int64 __fastcall sub_180300CE0(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // esi
  __int64 v11; // rax
  int v12; // eax
  _WORD *v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h]
  __int64 v16; // [rsp+40h] [rbp-40h]
  __int64 v17[3]; // [rsp+48h] [rbp-38h] BYREF
  __int64 (__fastcall ***v18[2])(_QWORD, _QWORD, _QWORD); // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+48h] BYREF

  *a4 = 0LL;
  sub_1802F6D00(v18);
  v18[1] = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))(a1 + 24);
  v20 = 0LL;
  sub_180008184(&v20);
  v8 = sub_1803005B0(v18, a2, a3, (__int64)dword_1806B79B8, &v20);
  if ( v8 >= 0 )
  {
    v9 = v20;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    memset(v17, 0, sizeof(v17));
    sub_1800C57DC((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _WORD **))(*(_QWORD *)v9 + 24LL))(v9, &v14);
    if ( v8 >= 0 )
    {
      if ( v14 && *v14 )
      {
        v10 = 1;
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20);
        v12 = sub_1800C58B0((__int64)v17, v11, 0xFFFFFFFFFFFFFFFFuLL);
        goto LABEL_8;
      }
      sub_1800C57DC((__int64)&v14);
      v10 = 0;
      v8 = sub_1801EF84C((__int64)&v14, (HMODULE)&_ImageBase, 4071LL);
      if ( v8 >= 0 )
      {
        v12 = sub_18004C518((__int64)v17, &v14);
LABEL_8:
        v8 = v12;
        if ( v12 >= 0 )
        {
          v19 = 0LL;
          sub_180008184(&v19);
          v19 = 0LL;
          v8 = sub_1802FEE9C((__int64)v14, v17[0], v10, &v19);
          if ( v8 >= 0 )
          {
            *a4 = v19;
            v19 = 0LL;
          }
          sub_180008184(&v19);
        }
      }
    }
    sub_1800C57DC((__int64)v17);
    sub_1800C57DC((__int64)&v14);
  }
  sub_180008184(&v20);
  return (unsigned int)v8;
}
