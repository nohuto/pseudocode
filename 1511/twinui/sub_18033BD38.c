/*
 * XREFs of sub_18033BD38 @ 0x18033BD38
 * Callers:
 *     sub_18033AF1C @ 0x18033AF1C (sub_18033AF1C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_18033B914 @ 0x18033B914 (sub_18033B914.c)
 *     sub_18033BA3C @ 0x18033BA3C (sub_18033BA3C.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

char __fastcall sub_18033BD38(__int64 *a1, unsigned int a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // rdi
  __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // r15d
  __int64 v12; // rdx
  unsigned int *v13; // rdx
  __int64 v14; // rdx
  unsigned int *v15; // rdx
  int v17; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-8h] BYREF
  int v19; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+48h] BYREF

  v20 = a2;
  v4 = *a1;
  v17 = 0;
  pv = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  CoTaskMemFree(0LL);
  if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 32LL))(v9, a2, &pv) < 0 )
    goto LABEL_14;
  v11 = sub_18033B914(v10, (__int64)pv, &v19);
  if ( v11 < 0 )
    goto LABEL_14;
  if ( v19 )
  {
    if ( (int)sub_1802EE0D8(a1 + 22, (__int64)&v20) < 0 )
      (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*a1 + 88LL))(*a1, pv);
  }
  else
  {
    (*(void (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)*a1 + 48LL))(*a1, pv, &v17);
    if ( (v17 & 4) != 0 )
    {
      v12 = a3[1];
      if ( v12 != a3[3] || (int)sub_1805C9B7C(a3, v12 + 1) >= 0 )
      {
        v13 = (unsigned int *)(*a3 + 4 * a3[1]++);
        if ( v13 )
          *v13 = a2;
      }
    }
    else if ( (v17 & 8) == 0 )
    {
      v11 = -2147467259;
    }
  }
  if ( v11 < 0 )
  {
LABEL_14:
    v14 = a4[1];
    if ( v14 != a4[3] || (int)sub_1805C9B7C(a4, v14 + 1) >= 0 )
    {
      v15 = (unsigned int *)(*a4 + 4 * a4[1]++);
      if ( v15 )
        *v15 = a2;
    }
    if ( (int)sub_18033BA3C((__int64 **)a1, a2, &v19) >= 0 && (_BYTE)v19 )
      sub_1802EDD78(a1 + 22, (__int64)&v20);
  }
  CoTaskMemFree(pv);
  return 1;
}
