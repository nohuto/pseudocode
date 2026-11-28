/*
 * XREFs of ?CreateInstance@?$CComObject@VCConnectionInfoList@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802AF848
 * Callers:
 *     ?CreateInstance@CConnectionInfoList@@SAJPEAPEAUIConnectionInfoListInternal@@@Z @ 0x1802AF95C (-CreateInstance@CConnectionInfoList@@SAJPEAPEAUIConnectionInfoListInternal@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ @ 0x180050EB0 (-Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ.c)
 *     ??0CConnectionInfoList@@QEAA@XZ @ 0x1802AF2D4 (--0CConnectionInfoList@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CComObject<CConnectionInfoList>::CreateInstance(CConnectionInfoList **a1)
{
  CConnectionInfoList **v1; // r14
  int v3; // esi
  CConnectionInfoList *v4; // rax
  CConnectionInfoList *v5; // rbx
  CConnectionInfoList *v7; // [rsp+70h] [rbp+18h]

  v1 = a1;
  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  v3 = -2147024882;
  try
  {
    v4 = (CConnectionInfoList *)operator new(0x60uLL);
    v5 = v4;
    if ( v4 )
    {
      CConnectionInfoList::CConnectionInfoList(v4);
      *(_QWORD *)v5 = &ATL::CComObject<CConnectionInfoList>::`vftable';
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
      (*(void (__fastcall **)(CConnectionInfoList *, __int64))(*(_QWORD *)v5 + 48LL))(v5, 1LL);
      v5 = 0LL;
    }
  }
  *v1 = v5;
  return (unsigned int)v3;
}
