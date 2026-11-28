/*
 * XREFs of ?GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z @ 0x1805301AC
 * Callers:
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x18053042C (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(const unsigned __int16 *a1, unsigned int a2, HKEY *a3)
{
  HANDLE CurrentProcess; // rax
  int v6; // edi
  __int64 v7; // rsi
  signed int Error; // eax
  __int64 v9; // rax
  WCHAR *v10; // rax
  WCHAR *v11; // rbx
  LSTATUS v12; // eax
  HKEY v13; // rcx
  unsigned int v15; // [rsp+68h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  v15 = a2;
  *a3 = 0LL;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (v6 = ResultFromKnownLastError(), v6 >= 0) )
  {
    v7 = OpenStateExplicit(TokenHandle, a1);
    if ( v7 || (v6 = ResultFromKnownLastError(), v6 >= 0) )
    {
      v15 = 0;
      if ( (unsigned int)GetSystemAppDataKey(v7, 0LL, 0LL, &v15) )
        goto LABEL_19;
      Error = ResultFromKnownLastError();
      v6 = Error;
      if ( Error == -2147024774 )
      {
        v9 = 2LL * v15;
        if ( !is_mul_ok(v15, 2uLL) )
          v9 = -1LL;
        v10 = (WCHAR *)operator new[]((DirectUI *)v9, (const struct std::nothrow_t *)&std::nothrow);
        v11 = v10;
        if ( v10 )
        {
          hKey = 0LL;
          if ( (unsigned int)GetSystemAppDataKey(v7, &hKey, v10, &v15) || (v6 = ResultFromKnownLastError(), v6 >= 0) )
          {
            v12 = RegOpenKeyExW(hKey, v11, 0, 0x20019u, a3);
            v6 = v12;
            if ( v12 > 0 )
              v6 = (unsigned __int16)v12 | 0x80070000;
          }
          v13 = hKey;
          hKey = 0LL;
          if ( v13 )
            RegCloseKey(v13);
        }
        else
        {
          v6 = -2147024882;
        }
        CZeroInitNew::operator delete(v11);
        goto LABEL_20;
      }
      if ( Error >= 0 )
LABEL_19:
        v6 = -2147418113;
LABEL_20:
      CloseState(v7);
    }
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&TokenHandle);
  return (unsigned int)v6;
}
