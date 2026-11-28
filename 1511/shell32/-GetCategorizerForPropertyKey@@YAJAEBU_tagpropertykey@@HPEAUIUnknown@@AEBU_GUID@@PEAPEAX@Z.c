/*
 * XREFs of ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180259144
 * Callers:
 *     ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18025B4F0 (-SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x18003FCC4 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CAlphaCategorizer_Create @ 0x18025C790 (CAlphaCategorizer_Create.c)
 *     CDetailCategorizer_Create @ 0x18025CB5C (CDetailCategorizer_Create.c)
 *     CMultiValueCategorizer_Create @ 0x18025CC70 (CMultiValueCategorizer_Create.c)
 *     CPerceivedTypeCategorizer_CreateInstance @ 0x18025CD44 (CPerceivedTypeCategorizer_CreateInstance.c)
 *     CPercentCategorizer_CreateInstanceEx @ 0x18025CE3C (CPercentCategorizer_CreateInstanceEx.c)
 *     CRatingsCategorizer_CreateInstance @ 0x18025CF10 (CRatingsCategorizer_CreateInstance.c)
 *     CTypeListCategorizer_CreateInstance @ 0x18025D0F0 (CTypeListCategorizer_CreateInstance.c)
 *     CWeekCategorizer_Create @ 0x18025D1A8 (CWeekCategorizer_Create.c)
 */

__int64 __fastcall GetCategorizerForPropertyKey(
        struct _tagpropertykey *a1,
        int a2,
        struct IUnknown *a3,
        struct _GUID *a4,
        void **a5)
{
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int Instance; // esi
  int v13; // eax
  void *ppv; // [rsp+40h] [rbp-68h] BYREF
  int v16; // [rsp+48h] [rbp-60h] BYREF

  *a5 = 0LL;
  if ( (unsigned int)IsMultiValueProperty(a1) )
    return (unsigned int)CMultiValueCategorizer_Create(a1);
  if ( a1->pid == 9 )
  {
    v9 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_PerceivedType.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_PerceivedType.fmtid.Data1 )
      v9 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_PerceivedType.fmtid.Data4;
    if ( !v9 )
      return (unsigned int)CPerceivedTypeCategorizer_CreateInstance(a1, a4, a5);
  }
  if ( a1->pid == 17 )
  {
    v10 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Week.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Week.fmtid.Data1 )
      v10 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Week.fmtid.Data4;
    if ( !v10 )
      return (unsigned int)CWeekCategorizer_Create(a4, a5);
  }
  if ( a1->pid == 9 )
  {
    v11 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Rating.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Rating.fmtid.Data1 )
      v11 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Rating.fmtid.Data4;
    if ( !v11 )
      return (unsigned int)CRatingsCategorizer_CreateInstance(0LL, a4, a5);
  }
  if ( PSGetPropertyDescription(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
    return (unsigned int)CDetailCategorizer_Create(a1);
  Instance = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 104LL))(ppv, &v16);
  if ( Instance >= 0 )
  {
    if ( v16 == 1 )
    {
      Instance = CTypeListCategorizer_CreateInstance(a1, a2, a4, a5);
      if ( Instance >= 0 )
        goto LABEL_32;
      v13 = CAlphaCategorizer_Create(a1);
      goto LABEL_31;
    }
    if ( v16 != 2 )
    {
      if ( v16 == 3 )
        goto LABEL_26;
      if ( v16 != 4 )
      {
        if ( v16 == 5 )
        {
          v13 = CPercentCategorizer_CreateInstanceEx(
                  a1,
                  (struct _tagpropertykey *)&PKEY_Null,
                  0,
                  12338,
                  12339,
                  (__int64)a4,
                  (__int64)a5);
          goto LABEL_31;
        }
        if ( v16 != 6 )
        {
LABEL_26:
          v13 = CDetailCategorizer_Create(a1);
LABEL_31:
          Instance = v13;
          goto LABEL_32;
        }
      }
    }
    v13 = CTypeListCategorizer_CreateInstance(a1, a2, a4, a5);
    goto LABEL_31;
  }
LABEL_32:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( Instance < 0 )
    return (unsigned int)CDetailCategorizer_Create(a1);
  return (unsigned int)Instance;
}
