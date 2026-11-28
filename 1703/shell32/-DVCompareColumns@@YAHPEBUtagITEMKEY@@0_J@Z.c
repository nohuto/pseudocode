/*
 * XREFs of ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x1803D8530
 * Callers:
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1803DC1BC (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x1803DC508 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x1801E4204 (-QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z.c)
 *     ?CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z @ 0x1803D8064 (-CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z.c)
 *     ?CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_CHILD@@3AEBU_tagpropertykey@@HPEAUIViewStateInfo@@H@Z @ 0x1803D80D0 (-CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_.c)
 *     ?DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z @ 0x1803D8828 (-DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z.c)
 */

__int64 __fastcall DVCompareColumns(const struct tagITEMKEY *p1, const struct tagITEMKEY *p2, _QWORD *lParam)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // r15d
  __int16 v10; // si
  __int64 v11; // rdi
  int v12; // esi
  const struct _ITEMIDLIST_RELATIVE *v13; // rbx
  const struct _ITEMIDLIST_RELATIVE *v14; // rax
  int v15; // eax
  __int64 v16; // rdi
  const struct _ITEMID_CHILD *v17; // rbx
  const struct _ITEMID_CHILD *v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rbx
  const struct _ITEMID_CHILD *v21; // rdi
  const struct _ITEMID_CHILD *v22; // rax
  __int64 v23; // rdi
  const struct _ITEMIDLIST_RELATIVE *v24; // rbx
  const struct _ITEMIDLIST_RELATIVE *v25; // rax
  __int64 v27; // [rsp+60h] [rbp-29h] BYREF
  __int64 v28; // [rsp+68h] [rbp-21h] BYREF
  __int64 v29; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v30; // [rsp+78h] [rbp-11h] BYREF
  PROPERTYKEY propkey; // [rsp+80h] [rbp-9h] BYREF
  int v32; // [rsp+94h] [rbp+Bh]
  int v33; // [rsp+98h] [rbp+Fh]
  __int64 v34; // [rsp+9Ch] [rbp+13h]

  v6 = 0;
  if ( (int)QueryShouldContinue((struct IQueryContinue *)lParam[4]) >= 0 )
  {
    v7 = lParam[1];
    v29 = 0LL;
    (*(void (__fastcall **)(__int64, const struct tagITEMKEY *, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 64LL))(
      v7,
      p1,
      *lParam,
      0LL,
      &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
      &v29);
    v8 = lParam[2];
    v28 = 0LL;
    (*(void (__fastcall **)(__int64, const struct tagITEMKEY *, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 64LL))(
      v8,
      p2,
      *lParam,
      0LL,
      &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
      &v28);
    if ( v29 && v28 )
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)lParam[3] + 32LL))(
             lParam[3],
             1LL,
             &GUID_7c063b2e_1d24_40b4_ac0b_d349a6dbf779,
             &v27) < 0 )
        goto LABEL_25;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 24LL))(v27, &v30) >= 0 )
      {
        v9 = 0;
        do
        {
          if ( v9 >= v30 )
            break;
          if ( (*(int (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)v27 + 32LL))(v27, v9, &propkey) >= 0 )
          {
            v10 = v33;
            if ( (_DWORD)v34 == -1 || (v33 & 0x10400) != 0 || (v33 & 0x200) != 0 && (v30 > 1 || (v33 & 0x60) != 0) )
            {
              if ( !v9 && (v33 & 0x800) == 0 )
              {
                v16 = v29;
                v17 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
                v18 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
                v19 = DVCompareFolderness((struct IShellFolder *)*lParam, v18, v17);
                v10 = v33;
                v6 = v19;
              }
              if ( !v6 )
              {
                v20 = v29;
                v21 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
                v22 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
                v6 = CompareVariantsDirection(
                       (IShellFolder *)*lParam,
                       (struct IItemStore *)lParam[1],
                       (struct IItemStore *)lParam[2],
                       p1,
                       p2,
                       v22,
                       v21,
                       &propkey,
                       v32,
                       (struct IPropertyStore *)lParam[3],
                       v10 & 0x400);
              }
            }
            else
            {
              v11 = v29;
              v12 = v32;
              v13 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
              v14 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
              v15 = CompareIDsFallback((struct IShellFolder *)*lParam, v34, v14, v13);
              if ( v15 < 0 )
              {
                v6 = -1;
              }
              else
              {
                v6 = (__int16)v15;
                if ( v12 == -1 )
                  v6 = -(__int16)v15;
              }
            }
          }
          ++v9;
        }
        while ( !v6 );
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !v6 )
      {
LABEL_25:
        v23 = v29;
        v24 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
        v25 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
        v6 = (__int16)CompareIDsFallback((struct IShellFolder *)*lParam, 0, v25, v24);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v29);
  }
  return v6;
}
