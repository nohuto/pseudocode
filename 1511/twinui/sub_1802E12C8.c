/*
 * XREFs of sub_1802E12C8 @ 0x1802E12C8
 * Callers:
 *     sub_1802E0C40 @ 0x1802E0C40 (sub_1802E0C40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E040C @ 0x1802E040C (sub_1802E040C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802E12C8(__int64 a1, __int64 *a2, _QWORD *a3)
{
  int v3; // ebp
  unsigned __int64 v4; // r14
  __int64 v5; // r15
  __int64 v8; // rax
  unsigned int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rdx
  _QWORD *v12; // rdx
  __int64 v13; // rbx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = a1;
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  do
  {
    if ( v4 >= a2[1] )
      break;
    v8 = *a2;
    v15 = 0LL;
    v9 = *(_DWORD *)(v8 + v5 + 16);
    v10 = *(_QWORD *)(v8 + v5 + 8);
    sub_180008184(&v15);
    v3 = sub_1802E040C(v9, v10, &v15);
    if ( v3 >= 0 )
    {
      v11 = a3[1];
      if ( v11 != a3[3] || (int)sub_18051ECDC(a3, v11 + 1) >= 0 )
      {
        v12 = (_QWORD *)(*a3 + 8 * a3[1]++);
        if ( v12 )
        {
          v13 = v15;
          *v12 = v15;
          if ( v13 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
    }
    sub_180008184(&v15);
    ++v4;
    v5 += 32LL;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
