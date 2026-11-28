/*
 * XREFs of sub_180573508 @ 0x180573508
 * Callers:
 *     sub_18045C420 @ 0x18045C420 (sub_18045C420.c)
 *     sub_180478A80 @ 0x180478A80 (sub_180478A80.c)
 *     sub_180485DD0 @ 0x180485DD0 (sub_180485DD0.c)
 *     sub_1804DE478 @ 0x1804DE478 (sub_1804DE478.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_180574F68 @ 0x180574F68 (sub_180574F68.c)
 */

__int64 __fastcall sub_180573508(int a1, int a2, int a3, __int64 a4, __int64 a5, unsigned int a6, __int64 *a7)
{
  __int64 v8; // rbx
  int v11; // esi
  __int64 *v12; // r15
  unsigned __int64 v13; // r14
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  unsigned __int64 v18; // r12
  void *v19; // r13
  int v20; // eax
  __int64 v21; // rax
  unsigned int i; // r15d
  __int64 v23; // rdi
  unsigned int v24; // r12d
  __int64 v25; // rax
  __int64 v27; // [rsp+68h] [rbp-51h] BYREF
  __int64 v28; // [rsp+70h] [rbp-49h] BYREF
  __int64 *v29; // [rsp+78h] [rbp-41h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp-39h]
  __int64 v31; // [rsp+88h] [rbp-31h]
  __int64 v32; // [rsp+90h] [rbp-29h]
  __int16 v33; // [rsp+98h] [rbp-21h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-19h]
  LPVOID pv; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-1h]
  __int64 v37; // [rsp+C0h] [rbp+7h]
  __int64 v38; // [rsp+C8h] [rbp+Fh]

  v8 = a4;
  v28 = 0LL;
  *a7 = 0LL;
  sub_180008184(&v28);
  v11 = SHELL32_849(&stru_1806B5998, &v28);
  if ( v11 < 0 )
    goto LABEL_49;
  v29 = 0LL;
  v12 = 0LL;
  v30 = 0LL;
  v13 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( a1 )
  {
    v27 = 0LL;
    sub_180008184(&v27);
    v33 = 11;
    if ( a1 == 1 )
      LOWORD(v34) = -1;
    else
      LOWORD(v34) = 0;
    v11 = SHELL32_814(&unk_1806B3230, 1LL, &v33);
    if ( v11 >= 0 )
    {
      v14 = sub_180574F68(&v29, v27);
      v13 = v30;
      v11 = v14;
      v12 = v29;
    }
    sub_180008184(&v27);
    v8 = a4;
  }
  if ( v11 < 0 )
    goto LABEL_44;
  if ( a2 )
  {
    v27 = 0LL;
    sub_180008184(&v27);
    LOWORD(v34) = 0;
    v33 = 11;
    v11 = SHELL32_814(&unk_1806B3248, 1LL, &v33);
    if ( v11 >= 0 )
    {
      v15 = sub_180574F68(&v29, v27);
      v13 = v30;
      v11 = v15;
      v12 = v29;
    }
    sub_180008184(&v27);
  }
  if ( v11 < 0 )
    goto LABEL_44;
  if ( a3 == 1 )
  {
    v27 = 0LL;
    sub_180008184(&v27);
    v33 = 5;
    v34 = 0LL;
    v11 = SHELL32_814(&xmmword_1806B3290, 4LL, &v33);
    if ( v11 >= 0 )
    {
      v16 = sub_180574F68(&v29, v27);
      v13 = v30;
      v11 = v16;
      v12 = v29;
    }
    sub_180008184(&v27);
  }
  if ( v11 < 0 )
  {
LABEL_44:
    v24 = 0;
    if ( !v13 )
      goto LABEL_47;
    goto LABEL_45;
  }
  if ( !(unsigned int)sub_1802CCBAC(v8, (__int64)&xmmword_18063D3F0) && a5 && a6 )
  {
    pv = 0LL;
    v17 = 0;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    do
    {
      if ( v17 >= a6 )
        break;
      v27 = 0LL;
      sub_180008184(&v27);
      v33 = 31;
      v34 = *(_QWORD *)(a5 + 8LL * v17);
      v11 = SHELL32_814(a4, 1LL, &v33);
      if ( v11 >= 0 )
        v11 = sub_180574F68(&pv, v27);
      sub_180008184(&v27);
      ++v17;
    }
    while ( v11 >= 0 );
    v18 = v36;
    v19 = pv;
    v13 = v30;
    v12 = v29;
    if ( v11 >= 0 )
    {
      if ( !v36 )
      {
LABEL_37:
        if ( v19 )
          CoTaskMemFree(v19);
        goto LABEL_39;
      }
      v27 = 0LL;
      sub_180008184(&v27);
      v11 = SHELL32_847(1LL, v19, (unsigned int)v18, v28, &unk_1806AA018, &v27);
      if ( v11 >= 0 )
      {
        v20 = sub_180574F68(&v29, v27);
        v13 = v30;
        v11 = v20;
        v12 = v29;
      }
      sub_180008184(&v27);
    }
    if ( v18 )
    {
      v21 = 0LL;
      for ( i = 0; i < v18; v21 = ++i )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v19 + v21) + 16LL))(*((_QWORD *)v19 + v21));
      v12 = v29;
    }
    goto LABEL_37;
  }
LABEL_39:
  if ( v11 < 0 || !v13 )
    goto LABEL_44;
  if ( v13 != 1 )
  {
    v11 = SHELL32_847(0LL, v12, (unsigned int)v13, v28, &unk_1806AA018, a7);
    goto LABEL_44;
  }
  v23 = *v12;
  *a7 = *v12;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
  v24 = 0;
LABEL_45:
  v25 = 0LL;
  do
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12[v25] + 16LL))(v12[v25]);
    v25 = ++v24;
  }
  while ( v24 < v13 );
LABEL_47:
  if ( v12 )
    CoTaskMemFree(v12);
LABEL_49:
  sub_180008184(&v28);
  return (unsigned int)v11;
}
