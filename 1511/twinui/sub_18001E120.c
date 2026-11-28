/*
 * XREFs of sub_18001E120 @ 0x18001E120
 * Callers:
 *     sub_18001BABC @ 0x18001BABC (sub_18001BABC.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 */

__int64 __fastcall sub_18001E120(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  _RTL_CRITICAL_SECTION *v7; // rcx
  int v8; // eax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rdi
  __int64 v12; // r14
  _RTL_CRITICAL_SECTION *v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0;
  if ( a1 == 72 )
    v7 = 0LL;
  else
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  v13 = v7;
  v8 = sub_1801142CC(v7);
  *a3 = 0;
  v14 = v8;
  if ( *(_DWORD *)(a1 + 204) )
  {
    v9 = *(_QWORD *)(a1 + 144);
    v10 = 0LL;
    if ( v9 )
    {
      v12 = 0LL;
      while ( !(unsigned int)sub_1800C113C(a2, *(_QWORD *)(v12 + *(_QWORD *)(a1 + 136))) )
      {
        ++v10;
        v12 += 16LL;
        if ( v10 >= v9 )
          goto LABEL_5;
      }
      *a3 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16 * v10 + 8);
    }
  }
  else
  {
    v3 = -2147019873;
    sub_1800E45D0(retaddr, 361LL, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", 2147947423LL);
  }
LABEL_5:
  sub_1801132E8(&v13);
  return v3;
}
