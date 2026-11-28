/*
 * XREFs of ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x18022DD38
 * Callers:
 *     ?HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x180105B90 (-HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 *     ?HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x1801061F0 (-HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 * Callees:
 *     ??0?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z @ 0x18022DC18 (--0-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x18022E004 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 *     ?Enter@MutexGuard@TaihangCore@@QEAA_NI@Z @ 0x18022E614 (-Enter@MutexGuard@TaihangCore@@QEAA_NI@Z.c)
 *     ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x18022EA60 (-IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     TaihangCore::UdxWriteLog @ 0x18022F8A4 (TaihangCore--UdxWriteLog.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall TaihangCore::DictUdx::AddWord(TaihangCore::DictUdx *this, const struct TaihangCore::UDXENTRY *a2)
{
  unsigned int v5; // edx
  void *v6; // rdi
  bool v7; // r14
  LPCVOID v8; // rbx
  __int64 v9; // rsi
  void *v10; // [rsp+50h] [rbp+8h] BYREF
  LPCVOID lpBaseAddress; // [rsp+60h] [rbp+18h] BYREF

  if ( !*((_QWORD *)this + 1) )
    return 0;
  if ( !TaihangCore::DictUdx::IsDataValid(this) )
  {
    TaihangCore::UdxWriteLog(L"UDX::AddWord - data invalid");
    return 0;
  }
  v6 = (void *)*((_QWORD *)this + 3);
  v10 = v6;
  if ( TaihangCore::MutexGuard::Enter((TaihangCore::MutexGuard *)&v10, v5) )
  {
    TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
      (LPVOID *)&lpBaseAddress,
      *((void **)this + 2));
    v8 = lpBaseAddress;
    if ( lpBaseAddress )
    {
      v9 = *((_QWORD *)this + 1);
      *((_DWORD *)this + 139) = 1;
      *((_QWORD *)this + 1) = v8;
      v7 = TaihangCore::DictUdx::AddWordWorker(this, a2) != 0LL;
      *((_QWORD *)this + 1) = v9;
      *((_DWORD *)this + 139) = 0;
    }
    else
    {
      TaihangCore::UdxWriteLog(L"UDX::AddWord - cannot obtain rw access to memory");
      v7 = 0;
    }
    if ( v8 )
      UnmapViewOfFile(v8);
  }
  else
  {
    TaihangCore::UdxWriteLog(L"UDX::UpdateWord - cannot obtain owner of mutex");
    v7 = 0;
  }
  if ( v6 )
    ReleaseMutex(v6);
  return v7;
}
