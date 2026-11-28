/*
 * XREFs of ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x18022E458
 * Callers:
 *     ?DeleteCHSHistory@@YAJXZ @ 0x18012DE58 (-DeleteCHSHistory@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z @ 0x18022DC18 (--0-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z.c)
 *     ?Enter@MutexGuard@TaihangCore@@QEAA_NI@Z @ 0x18022E614 (-Enter@MutexGuard@TaihangCore@@QEAA_NI@Z.c)
 *     ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x18022EA60 (-IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     TaihangCore::UdxWriteLog @ 0x18022F8A4 (TaihangCore--UdxWriteLog.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall TaihangCore::DictUdx::DeleteAll(TaihangCore::DictUdx *this)
{
  unsigned int v3; // edx
  void *v4; // rdi
  char v5; // bp
  unsigned int *v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // r14
  unsigned int v10; // r15d
  unsigned __int64 v11; // rdx
  void *v12; // [rsp+20h] [rbp-68h] BYREF
  LPCVOID lpBaseAddress; // [rsp+28h] [rbp-60h] BYREF
  _FILETIME FileTime; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h]
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-48h] BYREF

  v15 = -2LL;
  if ( !*((_QWORD *)this + 1) )
    return 0;
  if ( !TaihangCore::DictUdx::IsDataValid(this) )
  {
    TaihangCore::UdxWriteLog(L"UDX::DeleteAll - data invalid");
    return 0;
  }
  v4 = (void *)*((_QWORD *)this + 3);
  v12 = v4;
  if ( TaihangCore::MutexGuard::Enter((TaihangCore::MutexGuard *)&v12, v3) )
  {
    TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
      (LPVOID *)&lpBaseAddress,
      *((void **)this + 2));
    v6 = (unsigned int *)lpBaseAddress;
    if ( lpBaseAddress )
    {
      v7 = *((_QWORD *)this + 1);
      v5 = 1;
      *((_DWORD *)this + 139) = 1;
      *((_QWORD *)this + 1) = v6;
      v8 = v6[3];
      v9 = (__int64)&v6[-15 * v8 + 302304];
      v10 = 0;
      if ( (_DWORD)v8 )
      {
        do
        {
          *(_BYTE *)(v9 + 9) = 0;
          *(_BYTE *)(v9 + 11) = -86;
          GetSystemTime(&SystemTime);
          SystemTimeToFileTime(&SystemTime, &FileTime);
          if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
            v11 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
          else
            LODWORD(v11) = 0;
          *(_DWORD *)v9 = v11;
          ++v10;
          v9 += 60LL;
        }
        while ( v10 < *(_DWORD *)(*((_QWORD *)this + 1) + 12LL) );
      }
      *(_DWORD *)(*((_QWORD *)this + 1) + 8LL) = 0;
      *((_QWORD *)this + 1) = v7;
      *((_DWORD *)this + 139) = 0;
    }
    else
    {
      TaihangCore::UdxWriteLog(L"UDX::DeleteAll - cannot obtain rw access to memory");
      v5 = 0;
    }
    if ( v6 )
      UnmapViewOfFile(v6);
  }
  else
  {
    TaihangCore::UdxWriteLog(L"UDX::UpdateWord - cannot obtain owner of mutex");
    v5 = 0;
  }
  if ( v4 )
    ReleaseMutex(v4);
  return v5;
}
