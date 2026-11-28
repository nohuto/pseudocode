/*
 * XREFs of sub_180258760 @ 0x180258760
 * Callers:
 *     sub_180244600 @ 0x180244600 (sub_180244600.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_18025376C @ 0x18025376C (sub_18025376C.c)
 *     sub_180253AA0 @ 0x180253AA0 (sub_180253AA0.c)
 *     sub_180258078 @ 0x180258078 (sub_180258078.c)
 *     sub_180258DA8 @ 0x180258DA8 (sub_180258DA8.c)
 *     sub_1802593F8 @ 0x1802593F8 (sub_1802593F8.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_180258760(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int i; // ebx
  unsigned int v11; // r8d
  int v12; // edi
  __int64 *v13; // rax
  __int64 *v14; // rbx
  __int64 v15; // rcx
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 **v18; // rdx
  RTL_SRWLOCK *v20; // [rsp+60h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 72), &v20);
  for ( i = 0; (unsigned __int64)i < *(_QWORD *)(a1 + 88); ++i )
  {
    if ( sub_180203DE4(*(const WCHAR ***)(*(_QWORD *)(a1 + 80) + 8LL * i), a2, -1) == 2 )
    {
      v12 = sub_180253AA0(
              *(_QWORD *)(a1 + 168),
              a3,
              v11,
              a6,
              a4,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL * i) + 24LL));
      goto LABEL_22;
    }
  }
  v13 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v13;
  if ( v13 )
  {
    *v13 = 0LL;
    v13[1] = 0LL;
    v13[2] = 0LL;
    v13[3] = 0LL;
    v13[4] = 0LL;
    v13[5] = 0LL;
    v13[6] = 0LL;
    v13[7] = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v12 = sub_1800C58B0((__int64)v14, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 >= 0 )
    {
      sub_180008184(v14 + 3);
      v12 = sub_18025376C(v15, v14 + 3);
      if ( v12 >= 0 )
      {
        v12 = sub_180253AA0(*(_QWORD *)(a1 + 168), a3, v16, a6, a4, v14[3]);
        if ( v12 >= 0 )
        {
          v17 = *(_QWORD *)(a1 + 88);
          v12 = 0;
          if ( v17 != *(_QWORD *)(a1 + 104) || (v12 = sub_18051ECDC(a1 + 80, v17 + 1), v12 >= 0) )
          {
            v18 = (__int64 **)(*(_QWORD *)(a1 + 80) + 8 * (*(_QWORD *)(a1 + 88))++);
            if ( v18 )
              *v18 = v14;
          }
          if ( v12 >= 0 )
            v14 = 0LL;
        }
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v14 )
    sub_180258078(v14);
LABEL_22:
  sub_180133920(&v20);
  if ( v12 >= 0 && (unsigned __int8)sub_180258DA8(a1) )
    return (unsigned int)sub_1802593F8(a1);
  return (unsigned int)v12;
}
