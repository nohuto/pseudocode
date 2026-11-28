/*
 * XREFs of ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18048C8D0
 * Callers:
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x18049075C (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x180490AD0 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z @ 0x18048C44C (-CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z.c)
 *     ?CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_CHILD@@3AEBU_tagpropertykey@@HPEAUIViewStateInfo@@H@Z @ 0x18048C4E0 (-CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_.c)
 *     ?DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z @ 0x18048CC4C (-DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z.c)
 *     QueryShouldContinue @ 0x1804F36DC (QueryShouldContinue.c)
 */

__int64 __fastcall DVCompareColumns(const struct tagITEMKEY *p1, const struct tagITEMKEY *p2, _QWORD *lParam)
{
  unsigned int v6; // esi
  __int64 v7; // rdi
  __int64 v8; // rdi
  unsigned int v9; // r12d
  __int16 v10; // r14
  __int64 v11; // rsi
  int v12; // r14d
  const struct _ITEMIDLIST_RELATIVE *v13; // rdi
  const struct _ITEMIDLIST_RELATIVE *v14; // rax
  int v15; // eax
  __int64 v16; // rsi
  const struct _ITEMID_CHILD *v17; // rdi
  const struct _ITEMID_CHILD *v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rsi
  const ITEMIDLIST *v21; // rdi
  const ITEMIDLIST *v22; // rax
  __int64 v23; // rsi
  const struct _ITEMIDLIST_RELATIVE *v24; // rdi
  const struct _ITEMIDLIST_RELATIVE *v25; // rax
  __int64 v28; // [rsp+68h] [rbp-21h] BYREF
  __int64 v29; // [rsp+70h] [rbp-19h] BYREF
  __int64 v30; // [rsp+78h] [rbp-11h] BYREF
  unsigned int v31; // [rsp+80h] [rbp-9h] BYREF
  PROPERTYKEY propkey; // [rsp+88h] [rbp-1h] BYREF
  int v33; // [rsp+9Ch] [rbp+13h]
  int v34; // [rsp+A0h] [rbp+17h]
  __int64 v35; // [rsp+A4h] [rbp+1Bh]

  v6 = 0;
  if ( (int)QueryShouldContinue(lParam[4]) >= 0 )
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
    v30 = 0LL;
    (*(void (__fastcall **)(__int64, const struct tagITEMKEY *, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 64LL))(
      v8,
      p2,
      *lParam,
      0LL,
      &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
      &v30);
    if ( v29 && v30 )
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)lParam[3] + 32LL))(
             lParam[3],
             1LL,
             &GUID_7c063b2e_1d24_40b4_ac0b_d349a6dbf779,
             &v28) < 0 )
        goto LABEL_25;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 24LL))(v28, &v31) >= 0 )
      {
        v9 = 0;
        do
        {
          if ( v9 >= v31 )
            break;
          if ( (*(int (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)v28 + 32LL))(v28, v9, &propkey) >= 0 )
          {
            v10 = v34;
            if ( (_DWORD)v35 == -1 || (v34 & 0x10400) != 0 || (v34 & 0x200) != 0 && (v31 > 1 || (v34 & 0x60) != 0) )
            {
              if ( !v9 && (v34 & 0x800) == 0 )
              {
                v16 = v29;
                v17 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
                v18 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
                v19 = DVCompareFolderness((struct IShellFolder *)*lParam, v18, v17);
                v10 = v34;
                v6 = v19;
              }
              if ( !v6 )
              {
                v20 = v29;
                v21 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
                v22 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
                v6 = CompareVariantsDirection(
                       (IShellFolder *)*lParam,
                       (struct IItemStore *)lParam[1],
                       (struct IItemStore *)lParam[2],
                       p1,
                       p2,
                       v22,
                       v21,
                       &propkey,
                       v33,
                       (struct IPropertyStore *)lParam[3],
                       v10 & 0x400);
              }
            }
            else
            {
              v11 = v29;
              v12 = v33;
              v13 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
              v14 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
              v15 = CompareIDsFallback((struct IShellFolder *)*lParam, (unsigned int)v35, v14, v13);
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
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !v6 )
      {
LABEL_25:
        v23 = v29;
        v24 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
        v25 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
        v6 = (__int16)CompareIDsFallback((struct IShellFolder *)*lParam, 0LL, v25, v24);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v30);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v29);
  }
  return v6;
}
