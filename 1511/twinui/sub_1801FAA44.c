/*
 * XREFs of sub_1801FAA44 @ 0x1801FAA44
 * Callers:
 *     sub_1801FF220 @ 0x1801FF220 (sub_1801FF220.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     sub_1801F64C4 @ 0x1801F64C4 (sub_1801F64C4.c)
 *     sub_1801F7094 @ 0x1801F7094 (sub_1801F7094.c)
 *     sub_1801F7868 @ 0x1801F7868 (sub_1801F7868.c)
 *     sub_1801F7B14 @ 0x1801F7B14 (sub_1801F7B14.c)
 *     sub_1801F8118 @ 0x1801F8118 (sub_1801F8118.c)
 *     sub_1801F8290 @ 0x1801F8290 (sub_1801F8290.c)
 *     sub_1801FDDE8 @ 0x1801FDDE8 (sub_1801FDDE8.c)
 *     sub_1801FE320 @ 0x1801FE320 (sub_1801FE320.c)
 *     sub_1801FF604 @ 0x1801FF604 (sub_1801FF604.c)
 *     sub_1802005A4 @ 0x1802005A4 (sub_1802005A4.c)
 */

__int64 __fastcall sub_1801FAA44(__int64 a1, __int64 a2)
{
  int v4; // ebx
  bool v5; // zf
  int v6; // eax
  __int64 v7; // rcx
  IUnknown *v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  volatile signed __int64 *v12; // [rsp+70h] [rbp+20h] BYREF
  volatile signed __int64 *v13; // [rsp+80h] [rbp+30h] BYREF
  IUnknown *v14; // [rsp+88h] [rbp+38h] BYREF

  v12 = 0LL;
  v4 = sub_1801F7868(&v12, (__int64 *)(a1 + 48), (__int128 *)(a1 + 8), (int *)(a1 + 24));
  if ( v4 < 0 )
    goto LABEL_14;
  sub_1801F7094(a2, &v10, a2);
  v4 = sub_1801FF604(v12, &v10);
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v5 = *(_BYTE *)(a1 + 28) == 0;
    v13 = v12;
    v9 = *(IUnknown **)(a1 + 56);
    if ( v5 )
      v6 = sub_1801F8290((__int64 *)&v14, (__int64 *)a1, (__int64 *)&v9, (__int64 *)(a1 + 40), (__int64 *)&v13);
    else
      v6 = sub_1801F8118((__int64 *)&v14, (_QWORD *)a1, &v9, (_QWORD *)(a1 + 32), (__int64 *)(a1 + 40), (__int64 *)&v13);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v13 = 0LL;
      v9 = v14;
      sub_1800B0904(&v13);
      v4 = sub_1801F7B14(&v13, &v9);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v4 = sub_1801F64C4((__int64 *)&v12, (__int64 *)&v9);
        if ( v4 >= 0 )
          v4 = sub_1802005A4(v13, L"Windows.AppointmentsProvider.ReplaceAppointment", v9);
        sub_180008184((__int64 *)&v9);
      }
      sub_1800B0904(&v13);
    }
    sub_180008184((__int64 *)&v14);
  }
  sub_180008184(&v11);
  if ( v4 < 0 )
  {
LABEL_14:
    sub_1801FE320(v12 + 10);
    if ( (qword_18075F640 & 0x4000) != 0 )
      sub_180050F78(v7, &stru_18065B310, (const wchar_t *)L"Windows.AppointmentsProvider.ReplaceAppointment", v4);
  }
  sub_1801FDDE8(&v12);
  return 0LL;
}
