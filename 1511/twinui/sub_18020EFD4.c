/*
 * XREFs of sub_18020EFD4 @ 0x18020EFD4
 * Callers:
 *     sub_18020A8A0 @ 0x18020A8A0 (sub_18020A8A0.c)
 *     sub_18020A9CC @ 0x18020A9CC (sub_18020A9CC.c)
 *     sub_18020AB98 @ 0x18020AB98 (sub_18020AB98.c)
 *     sub_18020AE70 @ 0x18020AE70 (sub_18020AE70.c)
 *     sub_1804105F4 @ 0x1804105F4 (sub_1804105F4.c)
 *     sub_180410C24 @ 0x180410C24 (sub_180410C24.c)
 *     sub_1804FF144 @ 0x1804FF144 (sub_1804FF144.c)
 *     sub_1804FF4A4 @ 0x1804FF4A4 (sub_1804FF4A4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA130 @ 0x1801EA130 (sub_1801EA130.c)
 *     sub_18020C760 @ 0x18020C760 (sub_18020C760.c)
 *     sub_18057FC58 @ 0x18057FC58 (sub_18057FC58.c)
 *     sub_180581048 @ 0x180581048 (sub_180581048.c)
 */

__int64 __fastcall sub_18020EFD4(__int64 a1, int a2, int a3, __int64 (__fastcall ****a4)(_QWORD, _DWORD *, __int64 *))
{
  int v4; // esi
  bool v5; // bp
  __int64 (__fastcall ***v8)(_QWORD, _DWORD *, __int64 *); // rbx
  __int64 **v9; // r15
  __int64 *v10; // rax
  __int64 v11; // rdi
  __int64 *v12; // r15
  volatile signed __int32 *v13; // rbx
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rdi
  __int64 v15; // rdi
  __int64 *v17; // [rsp+50h] [rbp+8h] BYREF

  v4 = a3;
  v5 = (*(_BYTE *)(a1 + 8) & 2) != 0;
  if ( a3 < 0 )
    goto LABEL_22;
  if ( a2 )
    goto LABEL_17;
  v8 = *a4;
  v9 = (__int64 **)(a1 + 24);
  v17 = (__int64 *)(a1 + 24);
  v10 = sub_18011E874(&v17);
  v4 = sub_1801EA130(v8, (volatile signed __int32 **)v10);
  if ( v4 < 0 )
    goto LABEL_22;
  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 )
  {
    v12 = *v9;
    if ( *(__int64 **)(v11 + 80) != v12 )
    {
      v17 = v12;
      sub_180007414(&v17);
      v13 = *(volatile signed __int32 **)(v11 + 80);
      *(_QWORD *)(v11 + 80) = v12;
      if ( v13 )
      {
        v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL);
        if ( v14 == sub_18011ABA0 )
          sub_18011ABA0(v13);
        else
          v14(v13);
      }
    }
  }
  if ( *(_QWORD *)a1 )
    goto LABEL_17;
  *(_QWORD *)a1 = 0LL;
  v4 = sub_180581048(&v17);
  if ( v4 >= 0 || (v4 = sub_18057FC58(&v17), v4 >= 0) )
    *(_QWORD *)a1 = v17;
  if ( v4 < 0 )
  {
    if ( v5 )
      v4 = 0;
LABEL_17:
    if ( v4 < 0 || a2 )
      goto LABEL_22;
  }
  if ( !v5 )
  {
    v4 = sub_18020C760(a1);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 24LL))(*(_QWORD *)(a1 + 16) + 8LL);
  }
LABEL_22:
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 && (v4 < 0 || a2 == 1) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v15 + 8) + 32LL))(v15 + 8);
  return (unsigned int)v4;
}
