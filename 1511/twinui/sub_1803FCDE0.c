/*
 * XREFs of sub_1803FCDE0 @ 0x1803FCDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F1F6C @ 0x1803F1F6C (sub_1803F1F6C.c)
 *     sub_180400368 @ 0x180400368 (sub_180400368.c)
 */

void __fastcall sub_1803FCDE0(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rdi
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 *v12[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  volatile signed __int32 *v14; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v15; // [rsp+78h] [rbp+48h] BYREF

  v14 = *(volatile signed __int32 **)(a1 + 32);
  sub_180007414(&v14);
  sub_180088B08((__int64 *)v12, (__int64 *)&v14, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v14);
  v5 = 0LL;
  v14 = 0LL;
  sub_1803F1F6C(&v15, (volatile signed __int32 *)(a1 - 200));
  v6 = v15;
  if ( v15 )
  {
    sub_1801357AC(&v14);
    v8 = sub_180400368(*(_QWORD *)(a1 + 32), (unsigned int)(*(_DWORD *)(a1 - 140) - *(_DWORD *)(a1 - 148)), v7, &v14);
    if ( v8 >= 0 )
    {
      v5 = v14;
      (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v6 + 392LL))(v6, v14);
    }
    else
    {
      sub_180145174(
        (int)retaddr,
        58,
        (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        v8);
      v5 = v14;
    }
  }
  sub_180037B68(a1 - 200, a3);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 8) + 48LL))(
    a1 + 8,
    *(_QWORD *)(*(_QWORD *)(a1 - 192) + 8LL * *(_QWORD *)(a1 - 184) - 8));
  if ( v6 && v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 72LL))(v5);
    (*(void (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v6 + 392LL))(v6, 0LL);
  }
  sub_1800905C0(&v15, v9, v10, v11);
  sub_1801357AC(&v14);
  sub_180088A04(v12);
}
