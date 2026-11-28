/*
 * XREFs of ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x1802738F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanUp@DictUdx@TaihangCore@@IEAAXXZ @ 0x180272BFC (-CleanUp@DictUdx@TaihangCore@@IEAAXXZ.c)
 *     TaihangCore::IsFileInAccessibleFolder @ 0x180273450 (TaihangCore--IsFileInAccessibleFolder.c)
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x1802735A8 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     TaihangCore::SetObjectToLowIntegrity @ 0x180273CC8 (TaihangCore--SetObjectToLowIntegrity.c)
 *     TaihangCore::UdxWriteLog @ 0x180274364 (TaihangCore--UdxWriteLog.c)
 */

char __fastcall TaihangCore::DictUdx::Open(TaihangCore::DictUdx *this, wchar_t *lpFileName)
{
  HANDLE MutexW; // rax
  HANDLE FileMappingW; // rax
  DWORD LastError; // esi
  _DWORD *v8; // rax
  const wchar_t *v9; // rcx
  char DataFromFile; // si

  if ( *((_BYTE *)this + 562) )
  {
    if ( *((_QWORD *)this + 3) )
      return 0;
    MutexW = CreateMutexW(0LL, 0, 0LL);
    *((_QWORD *)this + 3) = MutexW;
    if ( !MutexW )
      return 0;
    TaihangCore::SetObjectToLowIntegrity(MutexW);
  }
  if ( *((_QWORD *)this + 1) )
    return 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_WORD *)this + 16) = 0;
  FileMappingW = CreateFileMappingW((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 4u, 0, 0x145380u, 0LL);
  *((_QWORD *)this + 2) = FileMappingW;
  if ( !FileMappingW )
  {
    TaihangCore::UdxWriteLog(L"[UDX::Open] cannot open FileMapping object");
    return 0;
  }
  LastError = GetLastError();
  v8 = MapViewOfFile(*((HANDLE *)this + 2), 4u, 0, 0, 0x145380uLL);
  *((_QWORD *)this + 1) = v8;
  if ( !v8 )
  {
    v9 = L"[UDX::Open] - cannot map view of user lexicon";
LABEL_11:
    TaihangCore::UdxWriteLog(v9);
LABEL_12:
    TaihangCore::DictUdx::CleanUp(this);
    return 0;
  }
  if ( LastError == 183 )
  {
    if ( *v8 != -2121749931 || v8[1] != 6291458 )
    {
      v9 = L"[UDX::Open] - unknown version of user lexicon";
      goto LABEL_11;
    }
    wcscpy_s((wchar_t *)this + 16, 0x105uLL, lpFileName);
    return 1;
  }
  else
  {
    if ( !TaihangCore::IsFileInAccessibleFolder((__int64)lpFileName) )
      goto LABEL_12;
    TaihangCore::SetObjectToLowIntegrity(*((HANDLE *)this + 2));
    DataFromFile = TaihangCore::DictUdx::LoadDataFromFile(this, lpFileName);
    if ( DataFromFile )
      wcscpy_s((wchar_t *)this + 16, 0x105uLL, lpFileName);
    else
      TaihangCore::DictUdx::CleanUp(this);
    return DataFromFile;
  }
}
