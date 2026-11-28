/*
 * XREFs of sub_1801FA618 @ 0x1801FA618
 * Callers:
 *     sub_1801FF190 @ 0x1801FF190 (sub_1801FF190.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     sub_1801F64C4 @ 0x1801F64C4 (sub_1801F64C4.c)
 *     sub_1801F7094 @ 0x1801F7094 (sub_1801F7094.c)
 *     sub_1801F76BC @ 0x1801F76BC (sub_1801F76BC.c)
 *     sub_1801F7868 @ 0x1801F7868 (sub_1801F7868.c)
 *     sub_1801F78BC @ 0x1801F78BC (sub_1801F78BC.c)
 *     sub_1801FDDE8 @ 0x1801FDDE8 (sub_1801FDDE8.c)
 *     sub_1801FE320 @ 0x1801FE320 (sub_1801FE320.c)
 *     sub_1801FF604 @ 0x1801FF604 (sub_1801FF604.c)
 *     sub_1802005A4 @ 0x1802005A4 (sub_1802005A4.c)
 */

__int64 __fastcall sub_1801FA618(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  IUnknown *v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int64 *v10; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int64 *v11; // [rsp+70h] [rbp+30h] BYREF
  IUnknown *v12; // [rsp+78h] [rbp+38h] BYREF

  v10 = 0LL;
  v4 = sub_1801F7868(&v10, (__int64 *)(a1 + 8), (__int128 *)(a1 + 24), (int *)(a1 + 40));
  if ( v4 < 0 )
    goto LABEL_11;
  sub_1801F7094(a2, &v8, a2);
  v4 = sub_1801FF604(v10, &v8);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v11 = v10;
    v7 = *(IUnknown **)(a1 + 16);
    sub_180008184((__int64 *)&v12);
    v4 = sub_1801F76BC(&v12, (__int64 *)&v7, (__int64 *)a1, (__int64 *)&v11);
    if ( v4 >= 0 )
    {
      v11 = 0LL;
      v7 = v12;
      sub_1800B0904(&v11);
      v4 = sub_1801F78BC(&v11, &v7);
      if ( v4 >= 0 )
      {
        v7 = 0LL;
        v4 = sub_1801F64C4((__int64 *)&v10, (__int64 *)&v7);
        if ( v4 >= 0 )
          v4 = sub_1802005A4(v11, L"Windows.AppointmentsProvider.AddAppointment", v7);
        sub_180008184((__int64 *)&v7);
      }
      sub_1800B0904(&v11);
    }
    sub_180008184((__int64 *)&v12);
  }
  sub_180008184(&v9);
  if ( v4 < 0 )
  {
LABEL_11:
    sub_1801FE320(v10 + 10);
    if ( (qword_18075F640 & 0x4000) != 0 )
      sub_180050F78(v5, &stru_18065B310, (const wchar_t *)L"Windows.AppointmentsProvider.AddAppointment", v4);
  }
  sub_1801FDDE8(&v10);
  return 0LL;
}
