/*
 * XREFs of ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802549E8
 * Callers:
 *     ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BACB8 (-SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x180266484 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     CAlphaCategorizer_Create @ 0x1802BC25C (CAlphaCategorizer_Create.c)
 *     CDetailCategorizer_Create @ 0x1802BC51C (CDetailCategorizer_Create.c)
 *     CMultiValueCategorizer_Create @ 0x1802BC6E0 (CMultiValueCategorizer_Create.c)
 *     CPerceivedTypeCategorizer_CreateInstance @ 0x1802BC7B0 (CPerceivedTypeCategorizer_CreateInstance.c)
 *     CPercentCategorizer_CreateInstanceEx @ 0x1802BC8BC (CPercentCategorizer_CreateInstanceEx.c)
 *     CRatingsCategorizer_CreateInstance @ 0x1802BC990 (CRatingsCategorizer_CreateInstance.c)
 *     CTypeListCategorizer_CreateInstance @ 0x1802BCB70 (CTypeListCategorizer_CreateInstance.c)
 *     CWeekCategorizer_Create @ 0x1802BCC30 (CWeekCategorizer_Create.c)
 */

__int64 __fastcall GetCategorizerForPropertyKey(
        struct _tagpropertykey *a1,
        int a2,
        struct IUnknown *a3,
        struct _GUID *a4,
        void **a5)
{
  DWORD pid; // ecx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int Instance; // ebx
  int v14; // eax
  void *ppv; // [rsp+40h] [rbp-58h] BYREF
  int v17; // [rsp+48h] [rbp-50h] BYREF

  *a5 = 0LL;
  if ( (unsigned int)IsMultiValueProperty(a1) )
    return (unsigned int)CMultiValueCategorizer_Create(a1);
  pid = a1->pid;
  if ( pid == 9 )
  {
    v10 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_PerceivedType.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_PerceivedType.fmtid.Data1 )
      v10 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_PerceivedType.fmtid.Data4;
    if ( !v10 )
      return (unsigned int)CPerceivedTypeCategorizer_CreateInstance(a1, a4, a5);
  }
  if ( pid == PKEY_Week.pid )
  {
    v11 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Week.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Week.fmtid.Data1 )
      v11 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Week.fmtid.Data4;
    if ( !v11 )
      return (unsigned int)CWeekCategorizer_Create(a4, a5);
  }
  if ( pid == 9 )
  {
    v12 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Rating.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Rating.fmtid.Data1 )
      v12 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Rating.fmtid.Data4;
    if ( !v12 )
      return (unsigned int)CRatingsCategorizer_CreateInstance(0LL, a4, a5);
  }
  if ( PSGetPropertyDescription(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
    return (unsigned int)CDetailCategorizer_Create(a1);
  Instance = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 104LL))(ppv, &v17);
  if ( Instance >= 0 )
  {
    if ( v17 == 1 )
    {
      Instance = CTypeListCategorizer_CreateInstance(a1, a2, a4, a5);
      if ( Instance >= 0 )
        goto LABEL_32;
      v14 = CAlphaCategorizer_Create(a1);
      goto LABEL_31;
    }
    if ( v17 != 2 )
    {
      if ( v17 == 3 )
        goto LABEL_26;
      if ( v17 != 4 )
      {
        if ( v17 == 5 )
        {
          v14 = CPercentCategorizer_CreateInstanceEx(
                  a1,
                  (struct _tagpropertykey *)&PKEY_Null,
                  0,
                  12338,
                  12339,
                  (__int64)a4,
                  (__int64)a5);
          goto LABEL_31;
        }
        if ( v17 != 6 )
        {
LABEL_26:
          v14 = CDetailCategorizer_Create(a1);
LABEL_31:
          Instance = v14;
          goto LABEL_32;
        }
      }
    }
    v14 = CTypeListCategorizer_CreateInstance(a1, a2, a4, a5);
    goto LABEL_31;
  }
LABEL_32:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( Instance < 0 )
    return (unsigned int)CDetailCategorizer_Create(a1);
  return (unsigned int)Instance;
}
