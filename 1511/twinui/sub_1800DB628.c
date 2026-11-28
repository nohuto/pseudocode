/*
 * XREFs of sub_1800DB628 @ 0x1800DB628
 * Callers:
 *     sub_1800DBB30 @ 0x1800DBB30 (sub_1800DBB30.c)
 *     sub_1804E13C0 @ 0x1804E13C0 (sub_1804E13C0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800DB628(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int i; // esi
  volatile signed __int32 *v10; // rdi
  int v11; // eax
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v15[3]; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v17; // [rsp+70h] [rbp+30h] BYREF
  int v18; // [rsp+80h] [rbp+40h] BYREF
  char v19; // [rsp+88h] [rbp+48h] BYREF

  v15[1] = (volatile signed __int32 *)-2LL;
  *a3 = 0LL;
  v15[0] = 0LL;
  v6 = *(_QWORD *)(a1 + 88);
  sub_18008C238(v15);
  v7 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v6 + 112LL))(v6, v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    v13 = 458LL;
LABEL_12:
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v7);
    goto LABEL_9;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 88) + 24LL))(*(_QWORD *)(a1 + 88), &v17);
  v8 = v7;
  if ( v7 < 0 )
  {
    v13 = 461LL;
    goto LABEL_12;
  }
  for ( i = 0; i < v17; ++i )
  {
    v14 = 0LL;
    v10 = v15[0];
    sub_180008184(&v14);
    if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, const IID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
           v10,
           i,
           &stru_1805F6A88,
           &v14) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, int *, char *))(*(_QWORD *)v14 + 112LL))(v14, &v18, &v19);
      v8 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          470LL,
          "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
          (unsigned int)v11);
        sub_180008184(&v14);
        goto LABEL_9;
      }
      if ( a2 == v18 )
      {
        sub_180007414(&v14);
        *a3 = v14;
        sub_180008184(&v14);
        break;
      }
    }
    sub_180008184(&v14);
  }
  v8 = 0;
LABEL_9:
  sub_18008C238(v15);
  return v8;
}
