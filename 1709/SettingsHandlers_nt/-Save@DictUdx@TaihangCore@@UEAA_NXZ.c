/*
 * XREFs of ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x18022F0C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??0?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z @ 0x18022DC18 (--0-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z.c)
 *     ??1?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@XZ @ 0x18022DC58 (--1-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@XZ.c)
 *     ??1MutexGuard@TaihangCore@@QEAA@XZ @ 0x18022DCB4 (--1MutexGuard@TaihangCore@@QEAA@XZ.c)
 *     ?Enter@MutexGuard@TaihangCore@@QEAA_NI@Z @ 0x18022E614 (-Enter@MutexGuard@TaihangCore@@QEAA_NI@Z.c)
 *     TaihangCore::GetBackupFileName @ 0x18022E72C (TaihangCore--GetBackupFileName.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x18022F6B8 (TaihangCore--UdxSaveToDictFile.c)
 *     TaihangCore::UdxWriteLog @ 0x18022F8A4 (TaihangCore--UdxWriteLog.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall TaihangCore::DictUdx::Save(TaihangCore::DictUdx *this)
{
  char v2; // bl
  wchar_t *v3; // rsi
  _DWORD *v5; // [rsp+20h] [rbp-248h] BYREF
  void *v6[3]; // [rsp+28h] [rbp-240h] BYREF
  wchar_t Destination[264]; // [rsp+40h] [rbp-228h] BYREF

  v6[1] = (void *)-2LL;
  v2 = 0;
  if ( *((_BYTE *)this + 563) )
    return 0;
  if ( !*((_QWORD *)this + 1) )
    return 0;
  v3 = (wchar_t *)((char *)this + 32);
  if ( !*((_WORD *)this + 16) )
    return 0;
  v6[0] = *((void **)this + 3);
  if ( TaihangCore::MutexGuard::Enter(v6) )
  {
    memset_0(Destination, 0, 0x20AuLL);
    if ( *((_BYTE *)this + 560) && TaihangCore::GetBackupFileName(v3, Destination) )
      TaihangCore::UdxSaveToDictFile(Destination, *((_QWORD *)this + 1));
    TaihangCore::UdxSaveToDictFile(v3, *((_QWORD *)this + 1));
    TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
      (LPVOID *)&v5,
      *((void **)this + 2));
    if ( v5 )
    {
      v5[2] = -1437226411;
      v2 = 1;
    }
    else
    {
      TaihangCore::UdxWriteLog(L"UDX::Save - cannot gain writeable section");
    }
    TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::~UdxRwAutoPtr<TaihangCore::DictUdxHeader>((const void **)&v5);
  }
  else
  {
    TaihangCore::UdxWriteLog(L"UDX::UpdateWord - cannot obtain owner of mutex");
  }
  TaihangCore::MutexGuard::~MutexGuard(v6);
  return v2;
}
