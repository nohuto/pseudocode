/*
 * XREFs of ??$MakeAndInitialize@VCCellArray@@UICellArray@@@Details@WRL@Microsoft@@YAJPEAPEAUICellArray@@@Z @ 0x1805CA6D4
 * Callers:
 *     ?RuntimeClassInitialize@CCellArrayManager@@QEAAJXZ @ 0x1805CBDF0 (-RuntimeClassInitialize@CCellArrayManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802218CC (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x180221A20 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0CCellArray@@QEAA@XZ @ 0x1805CD734 (--0CCellArray@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CCellArray@@QEAAJXZ @ 0x1805CDBD0 (-RuntimeClassInitialize@CCellArray@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCellArray,ICellArray>(_QWORD *a1)
{
  void *v2; // rax
  int v3; // edi
  CCellArray *v4; // rax
  CCellArray *v5; // rbx
  CCellArray *v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v4 = CCellArray::CCellArray((CCellArray *)v2);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v7, (__int64)v4);
    v5 = v7;
    v8 = 0LL;
    v3 = CCellArray::RuntimeClassInitialize(v7);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CCellArray *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_92a95f12_bd8c_4327_93f9_898f0bb01d61,
             a1);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v8);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v3;
}
