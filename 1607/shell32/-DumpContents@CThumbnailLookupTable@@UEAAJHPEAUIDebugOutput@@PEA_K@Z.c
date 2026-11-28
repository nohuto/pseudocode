/*
 * XREFs of ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x180301890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1CDumpObject@@QEAA@XZ @ 0x18027E1AC (--1CDumpObject@@QEAA@XZ.c)
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x180282364 (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x1802824F8 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     DSA_GetSize @ 0x18052FE90 (DSA_GetSize.c)
 */

__int64 __fastcall CThumbnailLookupTable::DumpContents(
        CThumbnailLookupTable *this,
        unsigned int a2,
        struct IDebugOutput *a3,
        unsigned __int64 *a4)
{
  int v8; // r14d
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  struct IDebugOutput *v11; // [rsp+50h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  CDumpObject::Init(&v11, a3, (size_t *)L"Thumbnail Lookup Table (CThumbnailLookupTable)", a2);
  *a4 = DSA_GetSize(*(HDSA *)(*((_QWORD *)this + 2) + 16LL)) + 8;
  v8 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 32LL))(a3);
  if ( v8 >= 0 )
  {
    IUnknown_DumpContents(*((struct IUnknown **)this + 5), a2, a3, &v10);
    *a4 += v10;
  }
  (*(void (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 40LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  CDumpObject::~CDumpObject(&v11);
  return (unsigned int)v8;
}
