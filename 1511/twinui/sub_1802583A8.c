/*
 * XREFs of sub_1802583A8 @ 0x1802583A8
 * Callers:
 *     sub_18023CAA4 @ 0x18023CAA4 (sub_18023CAA4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_18025376C @ 0x18025376C (sub_18025376C.c)
 *     sub_18025382C @ 0x18025382C (sub_18025382C.c)
 *     sub_180258078 @ 0x180258078 (sub_180258078.c)
 *     sub_180258DA8 @ 0x180258DA8 (sub_180258DA8.c)
 *     sub_1802593F8 @ 0x1802593F8 (sub_1802593F8.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802583A8(__int64 a1, const WCHAR *a2, RTL_SRWLOCK *a3, __int64 a4, __int64 a5)
{
  unsigned int i; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // edi
  __int64 *v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 **v17; // rdx
  RTL_SRWLOCK *v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = a3;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 72), &v19);
  for ( i = 0; (unsigned __int64)i < *(_QWORD *)(a1 + 88); ++i )
  {
    if ( sub_180203DE4(*(const WCHAR ***)(*(_QWORD *)(a1 + 80) + 8LL * i), a2, -1) == 2 )
    {
      v10 = sub_18025382C(
              *(_QWORD *)(a1 + 168),
              v8,
              v9,
              a5,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL * i) + 24LL));
      goto LABEL_22;
    }
  }
  v11 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v11;
  if ( v11 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[4] = 0LL;
    v11[5] = 0LL;
    v11[6] = 0LL;
    v11[7] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v10 = sub_1800C58B0((__int64)v12, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      sub_180008184(v12 + 3);
      v10 = sub_18025376C(v13, v12 + 3);
      if ( v10 >= 0 )
      {
        v10 = sub_18025382C(*(_QWORD *)(a1 + 168), v14, v15, a5, v12[3]);
        if ( v10 >= 0 )
        {
          v16 = *(_QWORD *)(a1 + 88);
          v10 = 0;
          if ( v16 != *(_QWORD *)(a1 + 104) || (v10 = sub_18051ECDC(a1 + 80, v16 + 1), v10 >= 0) )
          {
            v17 = (__int64 **)(*(_QWORD *)(a1 + 80) + 8 * (*(_QWORD *)(a1 + 88))++);
            if ( v17 )
              *v17 = v12;
          }
          if ( v10 >= 0 )
            v12 = 0LL;
        }
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v12 )
    sub_180258078(v12);
LABEL_22:
  sub_180133920(&v19);
  if ( v10 >= 0 && (unsigned __int8)sub_180258DA8(a1) )
    return (unsigned int)sub_1802593F8(a1);
  return (unsigned int)v10;
}
