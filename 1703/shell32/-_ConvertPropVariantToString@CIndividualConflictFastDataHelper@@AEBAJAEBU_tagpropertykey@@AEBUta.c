/*
 * XREFs of ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PEAPEAG@Z @ 0x1803E6564
 * Callers:
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1803E2BE0 (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1803E2C68 (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1803E2F84 (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1803E3008 (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIndividualConflictFastDataHelper::_ConvertPropVariantToString(
        CIndividualConflictFastDataHelper *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  unsigned __int16 *v5; // rbx
  __int64 v9; // r14
  signed int v10; // edi
  unsigned __int16 *v12; // [rsp+30h] [rbp-48h] BYREF

  v5 = 0LL;
  *a5 = 0LL;
  v9 = *(_QWORD *)this;
  v10 = *(_QWORD *)this == 0LL ? 0x80004003 : 0;
  if ( *(_QWORD *)this )
  {
    v12 = 0LL;
    CoTaskMemFree(0LL);
    v10 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, const struct tagPROPVARIANT *, _QWORD, unsigned __int16 **))(*(_QWORD *)v9 + 64LL))(
            v9,
            a2,
            a3,
            a4,
            &v12);
    if ( v10 < 0 )
    {
      v5 = v12;
    }
    else
    {
      *a5 = v12;
      v12 = 0LL;
    }
    CoTaskMemFree(v5);
  }
  return (unsigned int)v10;
}
