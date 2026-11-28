/*
 * XREFs of ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x180273B60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??0?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z @ 0x180272444 (--0-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z.c)
 *     ?Enter@MutexGuard@TaihangCore@@QEAA_NI@Z @ 0x180272E58 (-Enter@MutexGuard@TaihangCore@@QEAA_NI@Z.c)
 *     TaihangCore::GetBackupFileName @ 0x180273050 (TaihangCore--GetBackupFileName.c)
 *     TaihangCore::IsFileInAccessibleFolder @ 0x180273450 (TaihangCore--IsFileInAccessibleFolder.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180274178 (TaihangCore--UdxSaveToDictFile.c)
 *     TaihangCore::UdxWriteLog @ 0x180274364 (TaihangCore--UdxWriteLog.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall TaihangCore::DictUdx::Save(TaihangCore::DictUdx *this)
{
  wchar_t *v2; // rsi
  void *v3; // rdi
  char v4; // si
  LPCVOID v5; // rbx
  HANDLE v7; // [rsp+20h] [rbp-248h] BYREF
  LPCVOID lpBaseAddress[3]; // [rsp+28h] [rbp-240h] BYREF
  wchar_t Destination[264]; // [rsp+40h] [rbp-228h] BYREF

  lpBaseAddress[1] = (LPCVOID)-2LL;
  if ( !*((_QWORD *)this + 1) )
    return 0;
  v2 = (wchar_t *)((char *)this + 32);
  if ( !*((_WORD *)this + 16) || !TaihangCore::IsFileInAccessibleFolder((__int64)this + 32) )
    return 0;
  v3 = (void *)*((_QWORD *)this + 3);
  v7 = v3;
  if ( TaihangCore::MutexGuard::Enter(&v7) )
  {
    memset_0(Destination, 0, 0x20AuLL);
    if ( *((_BYTE *)this + 560) && TaihangCore::GetBackupFileName(v2, Destination) )
      TaihangCore::UdxSaveToDictFile(Destination, *((_QWORD *)this + 1));
    TaihangCore::UdxSaveToDictFile(v2, *((_QWORD *)this + 1));
    TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
      (LPVOID *)lpBaseAddress,
      *((void **)this + 2));
    v5 = lpBaseAddress[0];
    if ( lpBaseAddress[0] )
    {
      *((_DWORD *)lpBaseAddress[0] + 2) = -1437226411;
      v4 = 1;
    }
    else
    {
      TaihangCore::UdxWriteLog(L"UDX::Save - cannot gain writeable section");
      v4 = 0;
    }
    if ( v5 )
      UnmapViewOfFile(v5);
  }
  else
  {
    TaihangCore::UdxWriteLog(L"UDX::UpdateWord - cannot obtain owner of mutex");
    v4 = 0;
  }
  if ( v3 )
    ReleaseMutex(v3);
  return v4;
}
