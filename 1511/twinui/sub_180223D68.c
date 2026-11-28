/*
 * XREFs of sub_180223D68 @ 0x180223D68
 * Callers:
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 *     sub_180223D68 @ 0x180223D68 (sub_180223D68.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180223D68 @ 0x180223D68 (sub_180223D68.c)
 *     sub_180223E80 @ 0x180223E80 (sub_180223E80.c)
 *     sub_180224248 @ 0x180224248 (sub_180224248.c)
 */

void *__fastcall sub_180223D68(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  bool v11; // bl
  volatile signed __int32 *v12[5]; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v14; // [rsp+68h] [rbp+20h] BYREF

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v12[0] = *(volatile signed __int32 **)(*(_QWORD *)a1 + 8 * a3 + 8);
      sub_180006B9C(v12);
      v14 = *(volatile signed __int32 **)(*(_QWORD *)a1 + 8 * a3);
      sub_180006B9C(&v14);
      v11 = (int)sub_180224248(v10, &v14, v12) > 0;
      sub_1800B27BC(&v14);
      result = (void *)sub_1800B27BC(v12);
      if ( v11 )
      {
        memmove(*(void **)(a1 + 16), (const void *)(*(_QWORD *)a1 + 8 * a3), 8uLL);
        memmove((void *)(*(_QWORD *)a1 + 8 * a3), (const void *)(*(_QWORD *)a1 + 8 * a3 + 8), 8uLL);
        return memmove((void *)(*(_QWORD *)a1 + 8 * (a3 + 1)), *(const void **)(a1 + 16), 8uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      sub_180223D68(a1, a2, a3, a4 >> 1);
      sub_180223D68(a1, a2, v8 + a3, a4 - v8);
      return (void *)sub_180223E80(a1, v9, a3, a4);
    }
  }
  return result;
}
