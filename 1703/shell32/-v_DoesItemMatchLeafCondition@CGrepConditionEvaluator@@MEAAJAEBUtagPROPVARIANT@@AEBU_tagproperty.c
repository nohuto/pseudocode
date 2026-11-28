/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801E8630
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F62A8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x1801E070C (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x1801E2CA0 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?Search@?$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x1801E4E14 (-Search@-$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801E8240 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     SetEvalStateEx @ 0x1801ECC14 (SetEvalStateEx.c)
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        const struct tagPROPVARIANT *a2,
        struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  int appended; // ebx
  __int64 v11; // rcx
  enum tagCONDITION_OPERATION v12; // r10d
  int v13; // r12d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  const PROPVARIANT *v17; // r9
  HDSA *v18; // rcx
  int v19; // eax
  int v20; // ecx
  int inserted; // eax
  const struct tagPROPVARIANT *v22; // r12
  __int16 v26; // [rsp+58h] [rbp-31h] BYREF
  int v27; // [rsp+60h] [rbp-29h]
  int v28; // [rsp+70h] [rbp-19h] BYREF
  ULONG pulRet; // [rsp+74h] [rbp-15h] BYREF
  struct ICondition *pitem; // [rsp+78h] [rbp-11h] BYREF
  __int64 v31; // [rsp+80h] [rbp-9h] BYREF

  appended = 0;
  v13 = 1;
  if ( ((unsigned int)operator==((__int64)a3, (__int64)&PKEY_Generic_String)
     || *((_QWORD *)this + 5)
     && ((unsigned int)operator==(v11, (__int64)&PKEY_FullText)
      || (unsigned int)operator==(v14, (__int64)&PKEY_ForceFullText)
      || (unsigned int)operator==(v15, (__int64)&PKEY_Search_Contents)))
    && !*((_DWORD *)this + 17) )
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
        v12 = a4;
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
LABEL_16:
  if ( !*((_QWORD *)this + 5) )
    goto LABEL_38;
  if ( v12 != COP_APPLICATION_SPECIFIC )
    goto LABEL_38;
  if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_SFGAOFlags) )
    goto LABEL_38;
  appended = PropVariantToUInt32(v17, &pulRet);
  if ( appended < 0 )
    goto LABEL_38;
  v18 = (HDSA *)*((_QWORD *)this + 26);
  if ( !v18 )
  {
    if ( !pulRet || ((pulRet - 1LL) & pulRet) != 0 )
      goto LABEL_38;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, ULONG *))(**((_QWORD **)this + 5) + 48LL))(
           *((_QWORD *)this + 5),
           pulRet,
           &pulRet) )
    {
      if ( !a6 )
LABEL_36:
        v13 = 2;
    }
    else if ( a6 )
    {
      goto LABEL_36;
    }
    *(_DWORD *)a7 = v13;
    return (unsigned int)appended;
  }
  pitem = a5;
  v31 = 0LL;
  v19 = CDSA_Base<tagCONDITIONBITSSETCACHE>::Search(v18, (const struct tagCONDITIONBITSSETCACHE *)&pitem);
  if ( v19 == -1 )
  {
    appended = IsConditionBitwiseOperation(a5, COP_APPLICATION_SPECIFIC, (enum BITSSET *)&v31);
    if ( appended < 0 )
    {
LABEL_38:
      v22 = a2;
      goto LABEL_39;
    }
    inserted = DSA_InsertItem(**((HDSA **)this + 26), 0x7FFFFFFF, &pitem);
    v20 = v31;
    appended = inserted;
  }
  else
  {
    v20 = *((_DWORD *)g_pfn_DSA_GetItemPtr(**((HDSA **)this + 26), v19) + 2);
    LODWORD(v31) = v20;
  }
  if ( appended < 0 || !v20 )
    goto LABEL_38;
  v22 = a2;
  appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 5) + 48LL))(
               *((_QWORD *)this + 5),
               pulRet,
               &v28);
  if ( appended >= 0 )
  {
    v26 = 19;
    v27 = v28;
    appended = BitwiseCompareValues((__int64)a2, (__int64)&v26, v31, a6, &v28);
    if ( appended >= 0 )
    {
      *(_DWORD *)a7 = 2 - (v28 != 0);
      return (unsigned int)appended;
    }
  }
LABEL_39:
  if ( !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_Search_Contents) )
  {
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, v22, a3, a4, a5, a6, a7, a8);
    if ( appended >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)a7 == 2 && v22->vt != 11 )
      *(_DWORD *)a7 = 0;
  }
  return (unsigned int)appended;
}
