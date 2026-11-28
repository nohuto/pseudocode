/*
 * XREFs of ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180272568
 * Callers:
 *     ?HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x1801489E0 (-HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 *     ?HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x180149090 (-HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 * Callees:
 *     ??0?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z @ 0x180272444 (--0-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x180272840 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 *     ?Enter@MutexGuard@TaihangCore@@QEAA_NI@Z @ 0x180272E58 (-Enter@MutexGuard@TaihangCore@@QEAA_NI@Z.c)
 *     TaihangCore::UdxCheckFileHeader @ 0x180273D68 (TaihangCore--UdxCheckFileHeader.c)
 *     TaihangCore::UdxWriteLog @ 0x180274364 (TaihangCore--UdxWriteLog.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall TaihangCore::DictUdx::AddWord(TaihangCore::DictUdx *this, const struct TaihangCore::UDXENTRY *a2)
{
  __int64 v4; // rcx
  unsigned int v6; // edx
  void *v7; // rdi
  bool v8; // r14
  LPCVOID v9; // rbx
  __int64 v10; // rsi
  void *v11; // [rsp+50h] [rbp+8h] BYREF
  LPCVOID lpBaseAddress; // [rsp+60h] [rbp+18h] BYREF

  v4 = *((_QWORD *)this + 1);
  if ( !v4 )
    return 0;
  if ( !(unsigned __int8)TaihangCore::UdxCheckFileHeader(v4) )
  {
    TaihangCore::UdxWriteLog(L"UDX::AddWord - data invalid");
    return 0;
  }
  v7 = (void *)*((_QWORD *)this + 3);
  v11 = v7;
  if ( TaihangCore::MutexGuard::Enter((TaihangCore::MutexGuard *)&v11, v6) )
  {
    TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
      (LPVOID *)&lpBaseAddress,
      *((void **)this + 2));
    v9 = lpBaseAddress;
    if ( lpBaseAddress )
    {
      v10 = *((_QWORD *)this + 1);
      *((_DWORD *)this + 139) = 1;
      *((_QWORD *)this + 1) = v9;
      v8 = TaihangCore::DictUdx::AddWordWorker(this, a2) != 0LL;
      *((_QWORD *)this + 1) = v10;
      *((_DWORD *)this + 139) = 0;
    }
    else
    {
      TaihangCore::UdxWriteLog(L"UDX::AddWord - cannot obtain rw access to memory");
      v8 = 0;
    }
    if ( v9 )
      UnmapViewOfFile(v9);
  }
  else
  {
    TaihangCore::UdxWriteLog(L"UDX::UpdateWord - cannot obtain owner of mutex");
    v8 = 0;
  }
  if ( v7 )
    ReleaseMutex(v7);
  return v8;
}
