/*
 * XREFs of sub_18004C840 @ 0x18004C840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004DD4C @ 0x18004DD4C (sub_18004DD4C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E3FDC @ 0x1800E3FDC (sub_1800E3FDC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E6550 @ 0x1800E6550 (sub_1800E6550.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_1801441A4 @ 0x1801441A4 (sub_1801441A4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CD0B4 @ 0x1802CD0B4 (sub_1802CD0B4.c)
 */

__int64 __fastcall sub_18004C840(int a1, __int64 a2, __int64 a3, VARIANT *a4)
{
  __int64 v8; // rcx
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  int v12; // ebx
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  HRESULT v18; // eax
  __int64 v19; // [rsp+38h] [rbp-39h] BYREF
  PROPVARIANT pPropVar; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v21[80]; // [rsp+58h] [rbp-19h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  sub_1801441A4(v21, "AppsFolder_GetDetailsEx");
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &unk_18060DD48);
  VariantInit(a4);
  v9 = sub_1800E3FDC(v8, a2);
  v10 = v9;
  if ( v9 < 0 )
    sub_180145174(retaddr, 687LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v9);
  if ( v10 >= 0 )
  {
    v11 = sub_18004DD4C(a3);
    v19 = 0LL;
    v12 = v11;
    if ( !v11 )
    {
      v10 = -2147023728;
LABEL_8:
      sub_1800CA7D0(&v19);
      goto LABEL_9;
    }
    if ( v11 == 1 )
    {
      sub_1800CA7D0(&v19);
      v15 = sub_1802CD0B4(a2, v14, &v19);
      v10 = v15;
      if ( v15 >= 0 )
        goto LABEL_18;
      v16 = 698LL;
    }
    else
    {
      sub_1800CA7D0(&v19);
      v15 = sub_1800E6550(a1, a2, v12, (unsigned int)&stru_1805F6738, (__int64)&v19);
      v10 = v15;
      if ( v15 >= 0 )
        goto LABEL_18;
      v16 = 702LL;
    }
    sub_180145174(retaddr, v16, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v15);
LABEL_18:
    if ( v10 >= 0 )
    {
      memset(&pPropVar, 0, sizeof(pPropVar));
      v17 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v19 + 40LL))(v19, a3, &pPropVar);
      v10 = v17;
      if ( v17 < 0 )
        sub_180145174(retaddr, 708LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v17);
      if ( v10 >= 0 )
      {
        if ( pPropVar.vt )
        {
          v18 = PropVariantToVariant(&pPropVar, a4);
          v10 = v18;
          if ( v18 < 0 )
            sub_180145174(retaddr, 713LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v18);
        }
        else
        {
          v10 = -2147023728;
        }
      }
      PropVariantClear(&pPropVar);
    }
    goto LABEL_8;
  }
LABEL_9:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &unk_18060DD38);
  sub_1800E85E0(v21);
  return (unsigned int)v10;
}
