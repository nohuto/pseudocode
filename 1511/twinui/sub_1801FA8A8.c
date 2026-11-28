/*
 * XREFs of sub_1801FA8A8 @ 0x1801FA8A8
 * Callers:
 *     sub_1801FF1F0 @ 0x1801FF1F0 (sub_1801FF1F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     sub_1801F64C4 @ 0x1801F64C4 (sub_1801F64C4.c)
 *     sub_1801F7094 @ 0x1801F7094 (sub_1801F7094.c)
 *     sub_1801F7790 @ 0x1801F7790 (sub_1801F7790.c)
 *     sub_1801F79E8 @ 0x1801F79E8 (sub_1801F79E8.c)
 *     sub_1801F7EC8 @ 0x1801F7EC8 (sub_1801F7EC8.c)
 *     sub_1801F7F24 @ 0x1801F7F24 (sub_1801F7F24.c)
 *     sub_1801FDDE8 @ 0x1801FDDE8 (sub_1801FDDE8.c)
 *     sub_1801FDE0C @ 0x1801FDE0C (sub_1801FDE0C.c)
 *     sub_1801FE320 @ 0x1801FE320 (sub_1801FE320.c)
 *     sub_1801FF73C @ 0x1801FF73C (sub_1801FF73C.c)
 *     sub_1802005A4 @ 0x1802005A4 (sub_1802005A4.c)
 */

__int64 __fastcall sub_1801FA8A8(__int64 a1, IUnknown **a2)
{
  int v4; // eax
  volatile signed __int64 *v5; // rbx
  int v6; // edi
  bool v7; // zf
  int v8; // eax
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF
  __int64 v14; // [rsp+48h] [rbp-8h] BYREF
  IUnknown *v15; // [rsp+80h] [rbp+30h] BYREF
  volatile signed __int64 *v16; // [rsp+90h] [rbp+40h] BYREF
  volatile signed __int64 *v17; // [rsp+98h] [rbp+48h] BYREF

  v16 = 0LL;
  sub_1801FDDE8(&v16);
  v4 = sub_1801F7790(&v16, (__int64 *)(a1 + 48), (__int128 *)(a1 + 8), (int *)(a1 + 24));
  v5 = v16;
  v6 = v4;
  if ( v4 < 0 )
    goto LABEL_14;
  sub_1801F7094((__int64)a2, &v13, (__int64)a2);
  v6 = sub_1801FF73C(v5, &v13);
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    v7 = *(_BYTE *)(a1 + 28) == 0;
    v17 = v5;
    if ( v7 )
    {
      sub_1801FDE0C(&v15);
      v8 = sub_1801F7F24(&v15, (__int64 *)a1, (__int64 *)(a1 + 40), (__int64 *)&v17);
    }
    else
    {
      v8 = sub_1801F7EC8(&v15, (__int64 *)a1, (__int64 *)(a1 + 32), (__int64 *)(a1 + 40), (__int64 *)&v17);
    }
    v6 = v8;
    if ( v8 >= 0 )
    {
      v17 = 0LL;
      v12 = v15;
      sub_1800B0904(&v17);
      v6 = sub_1801F79E8(&v17, &v12);
      if ( v6 >= 0 )
      {
        v11 = 0LL;
        v6 = sub_1801F64C4((__int64 *)&v16, &v11);
        if ( v6 >= 0 )
        {
          v12 = *a2;
          sub_180007414(&v12);
          v6 = sub_1802005A4(v17, L"Windows.AppointmentsProvider.RemoveAppointment", v11);
          sub_180008184((__int64 *)&v12);
        }
        sub_180008184(&v11);
      }
      sub_1800B0904(&v17);
    }
    sub_1801FDE0C(&v15);
  }
  sub_180008184(&v14);
  if ( v6 < 0 )
  {
LABEL_14:
    sub_1801FE320(v5 + 10);
    if ( (qword_18075F640 & 0x4000) != 0 )
      sub_180050F78(v9, &stru_18065B310, (const wchar_t *)L"Windows.AppointmentsProvider.RemoveAppointment", v6);
  }
  sub_1801FDDE8(&v16);
  return 0LL;
}
