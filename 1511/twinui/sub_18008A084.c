/*
 * XREFs of sub_18008A084 @ 0x18008A084
 * Callers:
 *     sub_18008A9E8 @ 0x18008A9E8 (sub_18008A9E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801202D0 @ 0x1801202D0 (sub_1801202D0.c)
 *     sub_18014567C @ 0x18014567C (sub_18014567C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008A084(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r14d
  __int64 (__fastcall *v7)(_QWORD, _QWORD, void *, __int64 *); // rdi
  int v8; // eax
  int v9; // esi
  __int64 v10; // rdi
  __int64 v11; // rax
  int v12; // esi
  __int64 (__fastcall *v13)(__int64); // rbx
  double v14; // xmm1_8
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdi
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-10h] BYREF
  int v21; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v23; // [rsp+60h] [rbp+30h] BYREF
  __int64 v24; // [rsp+70h] [rbp+40h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 536) + 24LL))(*(_QWORD *)(a1 + 536), &v23);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 253LL, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v4);
    return v5;
  }
  else
  {
    v6 = 0;
    if ( v23 )
    {
      while ( 1 )
      {
        v24 = 0LL;
        v7 = *(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 536) + 32LL);
        v8 = (char *)v7 == (char *)sub_18008BB90
           ? sub_18008BB90(*(_QWORD *)(a1 + 536), v6, &unk_1805EE468, &v24)
           : v7(*(_QWORD *)(a1 + 536), v6, &unk_1805EE468, &v24);
        v9 = v8;
        if ( v8 < 0 )
          break;
        v10 = v24;
        v11 = a2[1];
        v20 = v24;
        v12 = *(_DWORD *)(v11 + 4);
        if ( v24 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
        v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 56LL);
        if ( v13 == sub_180081150 )
        {
          v14 = (double)*(int *)(v10 + 64) / (double)*(int *)(v10 + 68) * *(double *)(v10 + 48);
          if ( (double)*(int *)(v10 + 56) / (double)*(int *)(v10 + 60) <= v14 )
            v14 = (double)*(int *)(v10 + 56) / (double)*(int *)(v10 + 60);
          v15 = *(_DWORD *)(v10 + 32) + (int)((double)*(int *)(v10 + 56) / v14);
        }
        else
        {
          v15 = v13(v10);
        }
        if ( v15 < v12 )
          v21 = sub_18014567C(&v20);
        else
          v21 = v12;
        v16 = sub_1801202D0(*a2, &v20);
        v20 = 0LL;
        v9 = v16;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        if ( v9 < 0 )
        {
          v19 = 259LL;
          goto LABEL_25;
        }
        v17 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( ++v6 >= v23 )
          return 0LL;
      }
      v19 = 258LL;
LABEL_25:
      sub_1800E45D0(retaddr, v19, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v9);
      sub_180008184(&v24);
      return (unsigned int)v9;
    }
    else
    {
      return 0LL;
    }
  }
}
