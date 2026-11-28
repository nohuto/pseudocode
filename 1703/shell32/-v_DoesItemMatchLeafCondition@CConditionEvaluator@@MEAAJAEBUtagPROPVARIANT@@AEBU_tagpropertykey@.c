/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801E8240
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801E8630 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F62A8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1801E5FA0 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     GetEvalStateEx @ 0x1801E95A8 (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x1801ECC14 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::v_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        const struct tagPROPVARIANT *a2,
        struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  int appended; // ebx
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int16 v16; // r9
  __int64 ulVal; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  int v21; // esi
  __int64 v22; // rcx
  int v23; // r15d
  unsigned int i; // esi
  int v25; // eax
  __int64 v26; // r8
  void *ppv; // [rsp+58h] [rbp-51h] BYREF
  int v30; // [rsp+60h] [rbp-49h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-41h] BYREF
  unsigned int v32; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v33[4]; // [rsp+84h] [rbp-25h] BYREF
  PROPVARIANT v34; // [rsp+88h] [rbp-21h] BYREF

  appended = 0;
  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_FullText)
    || (unsigned int)operator==(v12, (__int64)&PKEY_ForceFullText)
    || (unsigned int)operator==(v14, (__int64)&PKEY_Generic_String) )
  {
    v21 = 2;
    v30 = 2;
    if ( *((_DWORD *)this + 17) == v13 )
    {
      appended = SetEvalStateEx(a5, L"FTSearched", 2LL);
      if ( appended < 0 )
        return (unsigned int)appended;
      appended = SetEvalStateEx(a5, L"ES", 0LL);
    }
    else
    {
      GetEvalStateEx(a5, L"FTSearched", &v30);
      v21 = v30;
    }
    if ( appended >= 0 && v21 != 1 )
    {
      v22 = *((_QWORD *)this + 1);
      v23 = 0;
      v30 = 0;
      appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v32);
      for ( i = 0; appended >= 0 && i < v32 && !v23; ++i )
      {
        appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(**((_QWORD **)this + 1) + 32LL))(
                     *((_QWORD *)this + 1),
                     i,
                     &pvar);
        if ( appended >= 0
          && PSGetPropertyDescription((const PROPERTYKEY *const)&pvar, &GUID_078f91bd_29a2_440f_924e_46a291524520, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppv + 192LL))(ppv, v33) >= 0 && (v33[0] & 1) != 0 )
          {
            appended = PSGetCanonicalValue(*((_QWORD *)this + 1), &pvar, &v34);
            if ( appended >= 0 )
            {
              v25 = CConditionEvaluator::_EvaluateProperty(
                      this,
                      a2,
                      &v34,
                      (struct _tagpropertykey *)&pvar,
                      a4,
                      a5,
                      0,
                      &v30,
                      0LL);
              v23 = v30;
              appended = v25;
              if ( v25 < 0 )
              {
                if ( v25 != -2147024882 )
                  appended = 0;
              }
              else if ( v30 )
              {
                v26 = (unsigned int)(a6 != 0) + 1;
                *(_DWORD *)a7 = v26;
                SetEvalStateEx(a5, L"ES", v26);
              }
              PropVariantClear(&v34);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      SetEvalStateEx(a5, L"FTSearched", 1LL);
    }
  }
  else
  {
    if ( !(unsigned int)operator==(v15, (__int64)&PKEY_SFGAOFlags)
      || a2->vt != v16 + 19
      || (ulVal = a2->ulVal, !(_DWORD)ulVal)
      || (v18 = *((_QWORD *)this + 5)) == 0 )
    {
      appended = PSGetCanonicalValue(*((_QWORD *)this + 1), a3, &pvar);
      if ( appended < 0 )
        return (unsigned int)appended;
      if ( !pvar.vt )
      {
        *(_DWORD *)a7 = 0;
        v20 = SetEvalStateEx(a5, L"ES", 0LL);
        if ( !*((_DWORD *)this + 17) && v20 >= 0 )
        {
          appended = SetEvalStateEx(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
          if ( appended >= 0 )
          {
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         (HDPA *)this + 10,
                         a5);
            if ( appended >= 0 )
            {
              ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
              *((_DWORD *)this + 16) = 1;
            }
          }
        }
        goto LABEL_11;
      }
LABEL_10:
      appended = CConditionEvaluator::_EvaluateProperty(this, a2, &pvar, a3, a4, a5, a6, &v30, a8);
      v19 = 2 - (unsigned int)(v30 != 0);
      *(_DWORD *)a7 = v19;
      SetEvalStateEx(a5, L"ES", v19);
LABEL_11:
      PropVariantClear(&pvar);
      return (unsigned int)appended;
    }
    memset(&pvar, 0, sizeof(pvar));
    appended = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v18 + 48LL))(v18, ulVal, &v30);
    if ( appended >= 0 )
    {
      pvar.vt = 19;
      pvar.lVal = v30;
      goto LABEL_10;
    }
  }
  return (unsigned int)appended;
}
