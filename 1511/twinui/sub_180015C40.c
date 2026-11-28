/*
 * XREFs of sub_180015C40 @ 0x180015C40
 * Callers:
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_180016D94 @ 0x180016D94 (sub_180016D94.c)
 *     sub_1800D8A30 @ 0x1800D8A30 (sub_1800D8A30.c)
 *     sub_180503CE8 @ 0x180503CE8 (sub_180503CE8.c)
 *     sub_180503E90 @ 0x180503E90 (sub_180503E90.c)
 *     sub_180504208 @ 0x180504208 (sub_180504208.c)
 *     sub_180504410 @ 0x180504410 (sub_180504410.c)
 *     sub_180504B50 @ 0x180504B50 (sub_180504B50.c)
 *     sub_180505538 @ 0x180505538 (sub_180505538.c)
 *     sub_180505610 @ 0x180505610 (sub_180505610.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003FC4C @ 0x18003FC4C (sub_18003FC4C.c)
 *     sub_18003FCE4 @ 0x18003FCE4 (sub_18003FCE4.c)
 *     sub_180040960 @ 0x180040960 (sub_180040960.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180509898 @ 0x180509898 (sub_180509898.c)
 *     sub_180509B08 @ 0x180509B08 (sub_180509B08.c)
 *     sub_18050A6E8 @ 0x18050A6E8 (sub_18050A6E8.c)
 *     sub_18050BB94 @ 0x18050BB94 (sub_18050BB94.c)
 */

__int64 __fastcall sub_180015C40(IUnknown *punkSite, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rcx
  int v17; // eax
  IUnknown_vtbl *v18; // rbx
  __int64 (__fastcall *v19)(IUnknown_vtbl *, void *, __int64 *); // rdi
  int v20; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  int v22; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37[2]; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  IUnknown *punk; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  v5 = *a2;
  punk = 0LL;
  v8 = v5 - 0x4A7BDA85265563EBLL;
  if ( !v8 )
    v8 = a2[1] + 0x1824D14682858F4BLL;
  if ( !v8 )
  {
    sub_180008184((__int64 *)&punk);
    v17 = sub_18003FC4C(v16, &punk);
    v15 = v17;
    if ( v17 >= 0 )
      goto LABEL_19;
    v24 = (unsigned int)v17;
    v25 = 1860LL;
    goto LABEL_47;
  }
  v9 = *a2 - 0x40FC5DA312EADDD9LL;
  if ( *a2 == 0x40FC5DA312EADDD9LL )
    v9 = a2[1] + 0x3FCE8A2C54D8BC4ALL;
  if ( !v9 )
  {
    sub_180008184((__int64 *)&punk);
    v27 = sub_180509898(v26, &punk);
    v15 = v27;
    if ( v27 >= 0 )
      goto LABEL_19;
    v24 = (unsigned int)v27;
    v25 = 1864LL;
    goto LABEL_47;
  }
  v10 = *a2 - 0x4BE0EB3944D8C276LL;
  if ( *a2 == 0x4BE0EB3944D8C276LL )
    v10 = a2[1] + 0x7EA45967364BB766LL;
  if ( !v10 )
  {
    sub_180008184((__int64 *)&punk);
    v29 = sub_180509B08(v28, &punk);
    v15 = v29;
    if ( v29 >= 0 )
      goto LABEL_19;
    v24 = (unsigned int)v29;
    v25 = 1868LL;
    goto LABEL_47;
  }
  v11 = *a2 - 0x45D5659ABD7CA047LL;
  if ( *a2 == 0x45D5659ABD7CA047LL )
    v11 = a2[1] + 0x1483E20FCB08F969LL;
  if ( !v11 )
  {
    sub_180008184((__int64 *)&punk);
    v31 = sub_18050A6E8(v30, &punk);
    v15 = v31;
    if ( v31 >= 0 )
      goto LABEL_19;
    v24 = (unsigned int)v31;
    v25 = 1872LL;
    goto LABEL_47;
  }
  v12 = *a2 - 0x4240209B0089D119LL;
  if ( *a2 == 0x4240209B0089D119LL )
    v12 = a2[1] + 0x648C977D5C760546LL;
  if ( v12 )
  {
    v32 = *a2 - 0x4EB1E625AD255058LL;
    if ( *a2 == 0x4EB1E625AD255058LL )
      v32 = a2[1] - 0x1AA793898E0ABD80LL;
    if ( v32 )
    {
      v15 = -2147024809;
      v25 = 1885LL;
      v24 = 2147942487LL;
    }
    else
    {
      sub_180008184((__int64 *)&punk);
      v34 = sub_18050BB94(v33, &punk);
      v15 = v34;
      if ( v34 >= 0 )
        goto LABEL_19;
      v24 = (unsigned int)v34;
      v25 = 1880LL;
    }
LABEL_47:
    sub_1800E45D0(retaddr, v25, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v24);
    goto LABEL_27;
  }
  sub_180008184((__int64 *)&punk);
  v14 = sub_18003FCE4(v13, &punk);
  v15 = v14;
  if ( v14 < 0 )
  {
    v24 = (unsigned int)v14;
    v25 = 1876LL;
    goto LABEL_47;
  }
LABEL_19:
  v37[0] = 0LL;
  v18 = punkSite[24].__vftable;
  sub_180008184(v37);
  v19 = (__int64 (__fastcall *)(IUnknown_vtbl *, void *, __int64 *))*((_QWORD *)v18->QueryInterface + 22);
  if ( (char *)v19 == (char *)sub_18010EF10 )
    v20 = sub_18010EF10(v18, &unk_1805F11D0, v37);
  else
    v20 = v19(v18, &unk_1805F11D0, v37);
  v15 = v20;
  if ( v20 < 0 )
  {
    v35 = (unsigned int)v20;
    v36 = 1890LL;
LABEL_45:
    sub_1800E45D0(retaddr, v36, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v35);
    goto LABEL_26;
  }
  QueryInterface = punk->__vftable[1].QueryInterface;
  if ( (char *)QueryInterface == (char *)sub_180040960 )
    sub_180040960((__int64)punk, v37[0]);
  else
    ((void (__fastcall *)(IUnknown *, __int64))QueryInterface)(punk, v37[0]);
  IUnknown_SetSite(punk, punkSite);
  v22 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))punk->QueryInterface)(punk, a3, a4);
  v15 = v22;
  if ( v22 < 0 )
  {
    v35 = (unsigned int)v22;
    v36 = 1899LL;
    goto LABEL_45;
  }
  v15 = 0;
LABEL_26:
  sub_180008184(v37);
LABEL_27:
  sub_180008184((__int64 *)&punk);
  return v15;
}
