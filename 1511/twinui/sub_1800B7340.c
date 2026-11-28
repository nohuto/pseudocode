/*
 * XREFs of sub_1800B7340 @ 0x1800B7340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7E70 @ 0x1800B7E70 (sub_1800B7E70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203CB0 @ 0x180203CB0 (sub_180203CB0.c)
 */

__int64 __fastcall sub_1800B7340(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 *a6)
{
  __int64 v10; // rdi
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64 *); // rsi
  int v12; // r14d
  __int64 (__fastcall *v13)(__int64, __int64, _QWORD **); // rsi
  int v14; // eax
  char *v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // rbx
  int v19; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20; // [rsp+28h] [rbp-28h] BYREF
  char *v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  int v24; // [rsp+90h] [rbp+40h] BYREF

  v23 = 0LL;
  v10 = 0LL;
  *a6 = 0LL;
  (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a3 + 80LL))(a3, a4, &v24);
  if ( v24 )
    goto LABEL_11;
  v11 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32);
  v22 = 0LL;
  v12 = (**v11)(v11, &unk_1805F0A68, &v22);
  if ( v12 >= 0 )
  {
    v21 = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD **))(*(_QWORD *)v22 + 24LL);
    if ( (char *)v13 == (char *)sub_1800B7E70 )
      v14 = sub_1800B7E70(v22, a4, &v21);
    else
      v14 = v13(v22, a4, (_QWORD **)&v21);
    v12 = v14;
    if ( v14 >= 0 )
    {
      v20 = 0LL;
      sub_180008184(&v20);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a3 + 72LL))(
              a3,
              *((_QWORD *)v21 + 3),
              &v20);
      if ( v12 >= 0 )
      {
        v12 = -2147467259;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 48LL))(v20, &v19);
        if ( v19 )
        {
          sub_180006C98(&v23, &v20);
          v10 = v23;
          v12 = 0;
        }
      }
      sub_180008184(&v20);
    }
    v15 = v21;
    v21 = 0LL;
    if ( v15 )
    {
      sub_180203CB0(v15 + 40);
      sub_180203CB0(v15);
      operator delete(v15);
    }
  }
  v16 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v12 < 0 )
  {
LABEL_11:
    if ( v10 != a2 )
    {
      if ( a2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v17 = v10;
      v10 = a2;
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  *a6 = v10;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return 0LL;
}
