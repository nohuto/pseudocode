/*
 * XREFs of ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x180272C98
 * Callers:
 *     ?DeleteCHSHistory@@YAJXZ @ 0x1801017E8 (-DeleteCHSHistory@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z @ 0x180272444 (--0-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z.c)
 *     ?Enter@MutexGuard@TaihangCore@@QEAA_NI@Z @ 0x180272E58 (-Enter@MutexGuard@TaihangCore@@QEAA_NI@Z.c)
 *     TaihangCore::UdxCheckFileHeader @ 0x180273D68 (TaihangCore--UdxCheckFileHeader.c)
 *     TaihangCore::UdxWriteLog @ 0x180274364 (TaihangCore--UdxWriteLog.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall TaihangCore::DictUdx::DeleteAll(TaihangCore::DictUdx *this)
{
  __int64 v2; // rcx
  unsigned int v4; // edx
  void *v5; // rdi
  char v6; // bp
  unsigned int *v7; // rbx
  __int64 v8; // r12
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned int v11; // r15d
  unsigned __int64 v12; // rdx
  _FILETIME FileTime; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v14[2]; // [rsp+28h] [rbp-50h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-40h] BYREF

  v14[1] = -2LL;
  v2 = *((_QWORD *)this + 1);
  if ( !v2 )
    return 0;
  if ( !(unsigned __int8)TaihangCore::UdxCheckFileHeader(v2) )
  {
    TaihangCore::UdxWriteLog(L"UDX::DeleteAll - data invalid");
    return 0;
  }
  v5 = (void *)*((_QWORD *)this + 3);
  v14[0] = v5;
  if ( TaihangCore::MutexGuard::Enter((TaihangCore::MutexGuard *)v14, v4) )
  {
    TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
      (LPVOID *)&FileTime,
      *((void **)this + 2));
    v7 = (unsigned int *)FileTime;
    if ( FileTime )
    {
      v8 = *((_QWORD *)this + 1);
      v6 = 1;
      *((_DWORD *)this + 139) = 1;
      *((_QWORD *)this + 1) = v7;
      v9 = v7[3];
      v10 = (__int64)&v7[-15 * v9 + 302304];
      v11 = 0;
      if ( (_DWORD)v9 )
      {
        do
        {
          *(_BYTE *)(v10 + 9) = 0;
          *(_BYTE *)(v10 + 11) = -86;
          GetSystemTime(&SystemTime);
          SystemTimeToFileTime(&SystemTime, &FileTime);
          if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
            v12 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
          else
            LODWORD(v12) = 0;
          *(_DWORD *)v10 = v12;
          ++v11;
          v10 += 60LL;
        }
        while ( v11 < *(_DWORD *)(*((_QWORD *)this + 1) + 12LL) );
      }
      *(_DWORD *)(*((_QWORD *)this + 1) + 8LL) = 0;
      *((_QWORD *)this + 1) = v8;
      *((_DWORD *)this + 139) = 0;
    }
    else
    {
      TaihangCore::UdxWriteLog(L"UDX::DeleteAll - cannot obtain rw access to memory");
      v6 = 0;
    }
    if ( v7 )
      UnmapViewOfFile(v7);
  }
  else
  {
    TaihangCore::UdxWriteLog(L"UDX::UpdateWord - cannot obtain owner of mutex");
    v6 = 0;
  }
  if ( v5 )
    ReleaseMutex(v5);
  return v6;
}
