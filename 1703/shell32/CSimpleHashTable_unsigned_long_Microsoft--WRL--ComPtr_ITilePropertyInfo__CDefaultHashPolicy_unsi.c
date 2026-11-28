/*
 * XREFs of CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITilePropertyInfo__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8d7e320913e8dd523614af0c7f2db87a___ @ 0x1804CC434
 * Callers:
 *     _lambda_849682ba5faec79a8a918f75d9dbfadc_::operator() @ 0x1804CC718 (_lambda_849682ba5faec79a8a918f75d9dbfadc_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     _lambda_8d7e320913e8dd523614af0c7f2db87a_::operator() @ 0x1804CCA34 (_lambda_8d7e320913e8dd523614af0c7f2db87a_--operator().c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITilePropertyInfo__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8d7e320913e8dd523614af0c7f2db87a___(
        __int64 a1,
        unsigned int *a2,
        __int64 *a3)
{
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v5 = *a3;
  v7 = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return (unsigned __int8)lambda_8d7e320913e8dd523614af0c7f2db87a_::operator()(a1, *a2, &v7);
}
