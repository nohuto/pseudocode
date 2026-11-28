/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180505120
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x180503E3C (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x180503EA0 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?Search@?$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x180504F48 (-Search@-$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180524180 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     SetEvalStateEx @ 0x180524944 (SetEvalStateEx.c)
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        PROPVARIANT *propvarIn,
        const struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  struct tagPROPVARIANT *v8; // rdi
  int appended; // esi
  __int64 v12; // rcx
  enum tagCONDITION_OPERATION v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  HDSA *v17; // rcx
  int v18; // eax
  int v19; // ecx
  int inserted; // eax
  int v21; // eax
  int v22; // eax
  int v23; // r9d
  ULONG pulRet; // [rsp+40h] [rbp-49h] BYREF
  int v26; // [rsp+44h] [rbp-45h] BYREF
  enum tagCONDITION_OPERATION v27; // [rsp+48h] [rbp-41h]
  struct tagPROPVARIANT *v28; // [rsp+50h] [rbp-39h]
  int *v29; // [rsp+58h] [rbp-31h]
  __int16 v30; // [rsp+60h] [rbp-29h] BYREF
  int v31; // [rsp+68h] [rbp-21h]
  struct ICondition *pitem; // [rsp+78h] [rbp-11h] BYREF
  __int64 v33; // [rsp+80h] [rbp-9h] BYREF

  v8 = propvarIn;
  v28 = propvarIn;
  v29 = a8;
  appended = 0;
  v27 = a4;
  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_Generic_String) )
    goto LABEL_47;
  if ( !*((_QWORD *)this + 5) )
    goto LABEL_38;
  if ( (unsigned int)operator==(v12, (__int64)&PKEY_FullText)
    || (unsigned int)operator==(v14, (__int64)&PKEY_ForceFullText)
    || (unsigned int)operator==(v15, (__int64)&PKEY_Search_Contents) )
  {
LABEL_47:
    if ( !*((_DWORD *)this + 17) )
    {
      if ( *((_DWORD *)this + 48)
        || ((unsigned int)operator==((__int64)a3, (__int64)&PKEY_ForceFullText)
         || (unsigned int)operator==(v16, (__int64)&PKEY_Search_Contents))
        && *((_DWORD *)this + 49) )
      {
        *((_DWORD *)this + 15) = 1;
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                     (HDPA *)this + 11,
                     a5);
        if ( appended < 0 )
        {
LABEL_15:
          *(_DWORD *)a7 = 0;
          SetEvalStateEx(a5, L"ES", 0LL);
          v13 = v27;
          goto LABEL_16;
        }
        ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
      }
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                   (HDPA *)this + 10,
                   a5);
      if ( appended >= 0 )
      {
        ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
        appended = SetEvalStateEx(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
      }
      goto LABEL_15;
    }
  }
LABEL_16:
  if ( !*((_QWORD *)this + 5) )
    goto LABEL_38;
  if ( v13 != COP_APPLICATION_SPECIFIC )
    goto LABEL_38;
  if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_SFGAOFlags) )
    goto LABEL_38;
  appended = PropVariantToUInt32(v8, &pulRet);
  if ( appended < 0 )
    goto LABEL_38;
  v17 = (HDSA *)*((_QWORD *)this + 26);
  if ( !v17 )
  {
    if ( !pulRet || ((pulRet - 1) & pulRet) != 0 )
      goto LABEL_38;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, ULONG *))(**((_QWORD **)this + 5) + 48LL))(
           *((_QWORD *)this + 5),
           pulRet,
           &pulRet) )
    {
      if ( !a6 )
        goto LABEL_34;
    }
    else if ( a6 )
    {
LABEL_34:
      v22 = 2;
LABEL_35:
      *(_DWORD *)a7 = v22;
      return (unsigned int)appended;
    }
    v22 = 1;
    goto LABEL_35;
  }
  pitem = a5;
  v33 = 0LL;
  v18 = CDSA_Base<tagCONDITIONBITSSETCACHE>::Search(v17, (const struct tagCONDITIONBITSSETCACHE *)&pitem);
  if ( v18 == -1 )
  {
    appended = IsConditionBitwiseOperation(a5, COP_APPLICATION_SPECIFIC, (enum BITSSET *)&v33);
    if ( appended < 0 )
      goto LABEL_38;
    inserted = DSA_InsertItem(**((HDSA **)this + 26), 0x7FFFFFFF, &pitem);
    v19 = v33;
    appended = inserted;
  }
  else
  {
    v19 = *((_DWORD *)g_pfn_DSA_GetItemPtr(**((HDSA **)this + 26), v18) + 2);
    LODWORD(v33) = v19;
  }
  if ( appended >= 0 )
  {
    if ( v19 )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 5) + 48LL))(
              *((_QWORD *)this + 5),
              pulRet,
              &v26);
      v8 = v28;
      appended = v21;
      if ( v21 >= 0 )
      {
        v30 = 19;
        v31 = v26;
        appended = BitwiseCompareValues((__int64)v28, (__int64)&v30, v33, a6, &v26);
        if ( appended >= 0 )
        {
          *(_DWORD *)a7 = 2 - (v26 != 0);
          return (unsigned int)appended;
        }
      }
    }
  }
LABEL_38:
  if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_Search_Contents) )
  {
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, v8, a3, v27, a5, v23, a7, v29);
    if ( appended >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)a7 == 2 && v8->vt != 11 )
      *(_DWORD *)a7 = 0;
  }
  return (unsigned int)appended;
}
