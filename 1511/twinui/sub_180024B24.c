/*
 * XREFs of sub_180024B24 @ 0x180024B24
 * Callers:
 *     sub_180024660 @ 0x180024660 (sub_180024660.c)
 *     sub_180024A30 @ 0x180024A30 (sub_180024A30.c)
 *     sub_1801DC828 @ 0x1801DC828 (sub_1801DC828.c)
 *     sub_18027E330 @ 0x18027E330 (sub_18027E330.c)
 *     sub_18027EE20 @ 0x18027EE20 (sub_18027EE20.c)
 *     sub_18027EEE0 @ 0x18027EEE0 (sub_18027EEE0.c)
 *     sub_18027F48C @ 0x18027F48C (sub_18027F48C.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180028024 @ 0x180028024 (sub_180028024.c)
 *     sub_1800467BC @ 0x1800467BC (sub_1800467BC.c)
 *     sub_18004B670 @ 0x18004B670 (sub_18004B670.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805034AC @ 0x1805034AC (sub_1805034AC.c)
 */

__int64 __fastcall sub_180024B24(IUnknown *punkSite, int a2, _QWORD *a3, _QWORD *a4)
{
  int v8; // ebx
  IUnknown *v9; // r15
  __int64 (__fastcall *v10)(IUnknown_vtbl *, _QWORD *, _QWORD *); // rdi
  IUnknown_vtbl *v13; // r12
  __int64 v14; // rdx
  int v15; // eax
  HRESULT Service; // eax
  __int64 v17; // rax
  IUnknown *v18; // rbx
  const GUID *v19; // rdx
  __int64 v20; // rcx
  _QWORD v21[2]; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v8 = -2147024809;
  if ( (unsigned int)a2 > 6 )
    return (unsigned int)v8;
  v9 = &punkSite[a2];
  if ( !v9[43].__vftable )
  {
    v13 = punkSite[62].__vftable;
    v8 = -2147023728;
    punk = 0LL;
    if ( v13 )
    {
      sub_1800B27BC(&punk);
      Service = (*((__int64 (__fastcall **)(IUnknown_vtbl *, IUnknown_vtbl *, _QWORD, _QWORD *, IUnknown **))v13->QueryInterface
                 + 3))(
                  v13,
                  punkSite[1].__vftable,
                  (unsigned int)a2,
                  a3,
                  &punk);
      goto LABEL_15;
    }
    if ( a2 )
    {
      if ( a2 == 2 )
      {
        sub_1800B27BC(&punk);
        punk = 0LL;
        v15 = sub_1805034AC(v20, &unk_18063CE68, &iid, &punk);
        goto LABEL_13;
      }
      if ( a2 <= 2 )
      {
        v8 = -2147024809;
        goto LABEL_17;
      }
      if ( a2 <= 4 )
      {
        sub_1800B27BC(&punk);
        v15 = sub_1800467BC((unsigned int)a2, v14, &punk);
LABEL_13:
        v8 = v15;
        if ( v15 < 0 )
          goto LABEL_17;
        Service = IUnknown_SetSite(punk, punkSite);
LABEL_15:
        v8 = Service;
        if ( Service < 0 )
          goto LABEL_17;
        goto LABEL_16;
      }
      if ( a2 != 5 )
      {
        v17 = *a3 - 0x4AD492F27E567AEDLL;
        if ( *a3 == 0x4AD492F27E567AEDLL )
          v17 = a3[1] + 0x1093137616B47642LL;
        if ( !v17 )
        {
          v21[0] = punkSite[61].__vftable;
          v18 = (IUnknown *)v21[0];
          sub_180006B9C(v21);
          v21[0] = punk;
          punk = v18;
          sub_1800B27BC(v21);
          v8 = 0;
LABEL_16:
          sub_180028024(&v9[43], &punk);
        }
LABEL_17:
        sub_1800B27BC(&punk);
        if ( v8 < 0 )
          return (unsigned int)v8;
        goto LABEL_3;
      }
      sub_1800B27BC(&punk);
      v19 = &stru_1805F48C0;
    }
    else
    {
      sub_1800B27BC(&punk);
      v19 = &stru_18063ABF0;
    }
    Service = IUnknown_QueryService((IUnknown *)punkSite[1].__vftable, v19, &iid, (void **)&punk);
    goto LABEL_15;
  }
LABEL_3:
  v10 = *(__int64 (__fastcall **)(IUnknown_vtbl *, _QWORD *, _QWORD *))v9[43].QueryInterface;
  if ( (char *)v10 == (char *)sub_18004B670 )
    return (unsigned int)sub_18004B670(v9[43].__vftable, a3, a4);
  else
    return (unsigned int)v10(v9[43].__vftable, a3, a4);
}
