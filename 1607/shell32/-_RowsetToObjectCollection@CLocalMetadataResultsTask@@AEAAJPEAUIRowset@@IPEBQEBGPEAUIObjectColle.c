/*
 * XREFs of ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x1804EBFE0
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x1804EB944 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180040F3C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052FB4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A3790 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EB8B4 (-_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z @ 0x1804EBAB0 (-_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::_RowsetToObjectCollection(
        CLocalMetadataResultsTask *this,
        struct IRowset *a2,
        __int64 a3,
        const unsigned __int16 **a4,
        struct IObjectCollection *a5)
{
  __int64 v5; // r9
  struct IRowsetVtbl *lpVtbl; // rax
  int ColumnAccessor; // edi
  struct IRowsetVtbl *v9; // rax
  __int64 v10; // r8
  const unsigned __int16 *const *v11; // r9
  struct IObjectCollection *v12; // r12
  unsigned __int64 v13; // r15
  __int64 v14; // rax
  bool v15; // cf
  __int64 v16; // rax
  _QWORD *v17; // rax
  VARIANT *v18; // rsi
  const struct _GUID *v19; // rdx
  void *v20; // rcx
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-8h] BYREF
  struct IAccessor *v24; // [rsp+90h] [rbp+40h] BYREF
  void *v25; // [rsp+98h] [rbp+48h] BYREF
  void *lpMem; // [rsp+A8h] [rbp+58h] BYREF

  lpMem = a4;
  v5 = *((unsigned int *)this + 32);
  lpVtbl = a2->lpVtbl;
  lpMem = 0LL;
  ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, _QWORD, _QWORD, __int64, unsigned __int64 *, void **))lpVtbl->GetNextRows)(
                     a2,
                     0LL,
                     0LL,
                     v5,
                     &v23,
                     &lpMem);
  if ( ColumnAccessor >= 0 )
  {
    v9 = a2->lpVtbl;
    v24 = 0LL;
    ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, GUID *, struct IAccessor **))v9->QueryInterface)(
                       a2,
                       &GUID_0c733a8c_2a1c_11ce_ade5_00aa0044773d,
                       &v24);
    if ( ColumnAccessor >= 0 )
    {
      ColumnAccessor = _GetColumnAccessor(a2, v24, v10, v11, (char *)&v22);
      if ( ColumnAccessor >= 0 )
      {
        v12 = a5;
        v13 = 0LL;
        do
        {
          if ( v13 >= v23 )
            break;
          v14 = 48LL;
          if ( !is_mul_ok(2uLL, 0x18uLL) )
            v14 = -1LL;
          v15 = __CFADD__(v14, 8LL);
          v16 = v14 + 8;
          if ( v15 )
            v16 = -1LL;
          v17 = operator new[]((DirectUI *)v16, (const struct std::nothrow_t *)&TLV::nothrow);
          if ( v17 )
          {
            v18 = (VARIANT *)(v17 + 1);
            *v17 = 2LL;
            `vector constructor iterator'(
              (NULLABLESTRING *)(v17 + 1),
              24LL,
              2LL,
              (void (__fastcall *)(NULLABLESTRING *))ATL::CComVariant::CComVariant);
          }
          else
          {
            v18 = 0LL;
          }
          if ( v18 )
          {
            ColumnAccessor = ((__int64 (__fastcall *)(struct IRowset *, _QWORD, __int64, VARIANT *))a2->lpVtbl->GetData)(
                               a2,
                               *((_QWORD *)lpMem + v13),
                               v22,
                               v18);
            if ( ColumnAccessor >= 0 && v18->vt )
            {
              v25 = 0LL;
              ColumnAccessor = _CreateTypeAheadResultFromRowValues(v18, v19, &v25);
              if ( ColumnAccessor >= 0 )
                ColumnAccessor = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v12->lpVtbl->AddObject)(
                                   v12,
                                   v25);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v25);
            }
            `vector destructor iterator'(
              (char *)v18,
              24LL,
              (__int64)v18[-1].pRecInfo,
              (void (__fastcall *)(char *))ATL::CComVariant::~CComVariant);
            CZeroInitNew::operator delete(&v18[-1].decVal + 1);
          }
          else
          {
            ColumnAccessor = -2147024882;
          }
          ++v13;
        }
        while ( ColumnAccessor >= 0 );
        ((void (__fastcall *)(struct IAccessor *, __int64, _QWORD))v24->lpVtbl->ReleaseAccessor)(v24, v22, 0LL);
      }
    }
    ((void (__fastcall *)(struct IRowset *, unsigned __int64, void *, _QWORD, _QWORD, _QWORD))a2->lpVtbl->ReleaseRows)(
      a2,
      v23,
      lpMem,
      0LL,
      0LL,
      0LL);
    if ( v24 )
      ((void (__fastcall *)(struct IAccessor *))v24->lpVtbl->Release)(v24);
  }
  v20 = lpMem;
  lpMem = 0LL;
  CZeroInitNew::operator delete(v20);
  return (unsigned int)ColumnAccessor;
}
