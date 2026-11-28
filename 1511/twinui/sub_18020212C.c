/*
 * XREFs of sub_18020212C @ 0x18020212C
 * Callers:
 *     sub_1802022A0 @ 0x1802022A0 (sub_1802022A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180525B60 @ 0x180525B60 (sub_180525B60.c)
 */

__int64 __fastcall sub_18020212C(_QWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  int v9; // esi
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // rdi
  __int64 v14; // [rsp+20h] [rbp-10h] BYREF
  int v15; // [rsp+28h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF

  v17 = 0LL;
  sub_180008184(&v17);
  if ( (*(int (__fastcall **)(__int64 *, void *, __int64 *))(*a2 + 32))(a2, &unk_1805F0E38, &v17) < 0 )
  {
LABEL_14:
    v11 = 0;
    goto LABEL_15;
  }
  v14 = 0LL;
  sub_1800C0864(&v14, &v17);
  v8 = *a2;
  v9 = 1;
  v15 = 1;
  if ( (*(unsigned int (__fastcall **)(__int64 *))(v8 + 96))(a2) == 2
    && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 80LL))(a3, 1LL) == 1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 80LL))(a4, 1LL) )
      v9 = 3;
    v15 = v9;
  }
  v10 = a1[27];
  if ( v10 != a1[29] || (v11 = sub_180525B60(a1 + 26, v10 + 1), v11 >= 0) )
  {
    ++a1[27];
    v12 = 16LL * a1[27] + a1[26] - 16LL;
    if ( v12 )
    {
      *(_QWORD *)v12 = v14;
      sub_180007414((_QWORD *)v12);
      *(_DWORD *)(v12 + 8) = v9;
    }
    sub_180008184(&v14);
    goto LABEL_14;
  }
  sub_1800E45D0((int)retaddr, 209, (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v11);
  sub_180008184(&v14);
LABEL_15:
  sub_180008184(&v17);
  return (unsigned int)v11;
}
