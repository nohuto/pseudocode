/*
 * XREFs of ?CreateInstance@?$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802ABC64
 * Callers:
 *     ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x1802ABD78 (-CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ @ 0x180050EB0 (-Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ.c)
 *     ??0COperator@@QEAA@XZ @ 0x1802AB6E0 (--0COperator@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CComObject<COperator>::CreateInstance(COperator **a1)
{
  COperator **v1; // r14
  int v3; // esi
  COperator *v4; // rax
  COperator *v5; // rbx
  COperator *v7; // [rsp+70h] [rbp+18h]

  v1 = a1;
  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  v3 = -2147024882;
  try
  {
    v4 = (COperator *)operator new(0x80uLL);
    v5 = v4;
    if ( v4 )
    {
      COperator::COperator(v4);
      *(_QWORD *)v5 = &ATL::CComObject<COperator>::`vftable';
      (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
    }
    else
    {
      v5 = 0LL;
    }
    v7 = v5;
  }
  catch ( ... )
  {
    v1 = a1;
    v3 = -2147024882;
    v5 = v7;
  }
  if ( v5 )
  {
    v3 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v5 + 16));
    if ( v3 >= 0 )
      v3 = 0;
    if ( v3 )
    {
      (*(void (__fastcall **)(COperator *, __int64))(*(_QWORD *)v5 + 64LL))(v5, 1LL);
      v5 = 0LL;
    }
  }
  *v1 = v5;
  return (unsigned int)v3;
}
