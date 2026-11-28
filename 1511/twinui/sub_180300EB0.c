/*
 * XREFs of sub_180300EB0 @ 0x180300EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802FB690 @ 0x1802FB690 (sub_1802FB690.c)
 *     sub_1802FB6E4 @ 0x1802FB6E4 (sub_1802FB6E4.c)
 *     sub_1802FE9C8 @ 0x1802FE9C8 (sub_1802FE9C8.c)
 *     sub_1803005B0 @ 0x1803005B0 (sub_1803005B0.c)
 *     sub_18030135C @ 0x18030135C (sub_18030135C.c)
 */

__int64 __fastcall sub_180300EB0(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  __int64 v8; // rdx
  int v9; // esi
  __int64 v10; // rax
  void *v11; // rax
  __int64 v12; // rax
  __int64 v13; // xmm1_8
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 (__fastcall ***v17[3])(_QWORD, _QWORD, _QWORD); // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+48h] BYREF

  *a4 = 0LL;
  sub_1802FB690(v17);
  v8 = *(_QWORD *)(a1 + 64);
  v17[1] = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))(a1 + 56);
  sub_1800CE5C0(&v18, v8);
  v19 = 0LL;
  sub_180008184(&v19);
  v9 = sub_1803005B0(v17, a2, a3, (__int64)dword_1806B7B60, &v19);
  if ( v9 >= 0 )
  {
    v15 = 0uLL;
    v16 = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v19 + 32LL))(v19) )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, &v20);
      v9 = sub_18030135C(a1, v10, &v15);
    }
    else
    {
      LOBYTE(v16) = 0;
      HIDWORD(v16) = 9;
    }
    if ( v9 >= 0 )
    {
      v20 = 0LL;
      sub_180008184(&v20);
      v20 = 0LL;
      v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v11 && (v12 = sub_1802FE9C8((__int64)v11)) != 0 )
      {
        v9 = 0;
        v13 = v16;
        v20 = 0LL;
        *(_OWORD *)(v12 + 16) = v15;
        *(_QWORD *)(v12 + 32) = v13;
        *a4 = v12;
      }
      else
      {
        v9 = -2147024882;
      }
      sub_180008184(&v20);
    }
  }
  sub_180008184(&v19);
  sub_1802FB6E4((__int64)v17);
  return (unsigned int)v9;
}
