/*
 * XREFs of sub_1800B0EFC @ 0x1800B0EFC
 * Callers:
 *     sub_1800B0B20 @ 0x1800B0B20 (sub_1800B0B20.c)
 *     sub_1800B0DF4 @ 0x1800B0DF4 (sub_1800B0DF4.c)
 *     sub_1800B10F0 @ 0x1800B10F0 (sub_1800B10F0.c)
 *     sub_180233A80 @ 0x180233A80 (sub_180233A80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B0C68 @ 0x1800B0C68 (sub_1800B0C68.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DD17C @ 0x1801DD17C (sub_1801DD17C.c)
 */

__int64 __fastcall sub_1800B0EFC(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // edi
  __int64 v6; // rax
  unsigned int v7; // r14d
  int v8; // eax
  __int64 *v9; // rdi
  __int64 v10; // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v18; // [rsp+68h] [rbp+38h] BYREF
  int v19; // [rsp+70h] [rbp+40h] BYREF
  __int64 *v20; // [rsp+78h] [rbp+48h] BYREF

  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 224LL))(a2, &v19);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 240LL;
LABEL_25:
    v14 = (unsigned int)v4;
    goto LABEL_26;
  }
  v6 = *(_QWORD *)a2;
  v7 = 0;
  v16 = a2;
  (*(void (__fastcall **)(__int64))(v6 + 8))(a2);
  v15 = 0LL;
  if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_1805F0D30, &v15) >= 0 )
  {
    v20 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v15 + 24LL))(v15, &v20);
    v5 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0(retaddr, 263LL, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", (unsigned int)v8);
      sub_1800CA7D0(&v20);
      sub_180008184(&v15);
      sub_180008184(&v16);
      goto LABEL_13;
    }
    if ( !(*(unsigned int (__fastcall **)(__int64 *, __int64))(*v20 + 328))(v20, 4LL) )
    {
      v18 = 0;
      if ( (*(unsigned int (__fastcall **)(__int64 *, __int64))(*v20 + 328))(v20, 3LL) )
      {
        v12 = sub_1800B0C68(a1, v20, &v18);
        v5 = v12;
        if ( v12 < 0 )
        {
          sub_1800E45D0(retaddr, 272LL, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", (unsigned int)v12);
          sub_1800CA7D0(&v20);
          sub_180008184(&v15);
          sub_180008184(&v16);
          v7 = v18;
          goto LABEL_13;
        }
        v7 = v18;
      }
    }
    v9 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
    }
  }
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  v5 = 0;
LABEL_13:
  if ( v5 < 0 )
  {
    v14 = (unsigned int)v5;
    v13 = 243LL;
LABEL_26:
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v14);
    goto LABEL_16;
  }
  if ( v19 != v7 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 232LL))(a2, v7);
    v5 = v4;
    if ( v4 >= 0 )
    {
      sub_1801DD17C(a1, a2, v7);
      goto LABEL_15;
    }
    v13 = 246LL;
    goto LABEL_25;
  }
LABEL_15:
  v5 = 0;
LABEL_16:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  return (unsigned int)v5;
}
