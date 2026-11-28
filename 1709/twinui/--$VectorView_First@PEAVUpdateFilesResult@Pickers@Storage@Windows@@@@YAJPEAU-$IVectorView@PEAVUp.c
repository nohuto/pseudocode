/*
 * XREFs of ??$VectorView_First@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@@YAJPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@PEAPEAU?$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@123@@Z @ 0x180370418
 * Callers:
 *     ?First@CUpdateFilesResultArray@@UEAAJPEAPEAU?$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180372A90 (-First@CUpdateFilesResultArray@@UEAAJPEAPEAU-$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Wi.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@QEAA@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180370834 (--0-$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U-$IVectorView@PEAVUpdateFil.c)
 */

__int64 __fastcall VectorView_First<Windows::Storage::Pickers::UpdateFilesResult *>(
        Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *pVectorView,
        Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *> **ppIterator)
{
  __int64 v4; // rbx
  CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> > *v5; // rax
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // edi

  *ppIterator = 0LL;
  v4 = 0LL;
  v5 = (CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> > *)operator new(0x30uLL, &std::nothrow);
  if ( v5
    && (CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>(
          v5,
          pVectorView),
        (v4 = v6) != 0) )
  {
    v7 = 0;
  }
  else
  {
    v7 = -1;
  }
  if ( v7 == -1 )
    v8 = -2147024882;
  else
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *> **))v4)(
           v4,
           &GUID_081d7f8f_3ea9_50ee_a46b_2a74e2727fbc,
           ppIterator);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v8;
}
