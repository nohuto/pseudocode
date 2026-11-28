/*
 * XREFs of sub_18055FBC4 @ 0x18055FBC4
 * Callers:
 *     sub_18021346C @ 0x18021346C (sub_18021346C.c)
 *     sub_18021374C @ 0x18021374C (sub_18021374C.c)
 *     sub_180213D20 @ 0x180213D20 (sub_180213D20.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 */

__int64 sub_18055FBC4(__int64 a1, __int64 a2, BOOL *a3, ...)
{
  void *v4; // rax
  void *v5; // rbx
  signed __int32 v6; // edi
  HANDLE v7; // rbp
  HRESULT v8; // esi
  HANDLE CurrentThread; // rax
  DWORD cbSid; // [rsp+40h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp+20h] BYREF
  va_list TokenHandlea; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(TokenHandlea, a3);
  TokenHandle = va_arg(va1, HANDLE);
  *a3 = 0;
  cbSid = 68;
  v4 = CoTaskMemAlloc(0x44uLL);
  v5 = v4;
  if ( v4 )
  {
    if ( CreateWellKnownSid(WinCapabilityPrivateNetworkClientServerSid, 0LL, v4, &cbSid)
      || (v6 = sub_1800B1F90(), v6 >= 0) )
    {
      v7 = 0LL;
      unknown_libname_1((HANDLE *)TokenHandlea);
      v8 = CoImpersonateClient();
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147417833 )
        v6 = 0;
      else
        v6 = v8;
      if ( v6 >= 0 )
      {
        CurrentThread = GetCurrentThread();
        if ( OpenThreadToken(CurrentThread, 8u, 1, (PHANDLE)TokenHandlea) )
          v6 = 0;
        else
          v6 = sub_1800B1F90();
        if ( v8 >= 0 )
        {
          v7 = TokenHandle;
          CoRevertToSelf();
        }
        if ( v6 >= 0 )
        {
          if ( CheckTokenCapability(v7, v5, a3) )
            v6 = 0;
          else
            v6 = sub_1800B1F90();
        }
      }
      sub_1800B31EC((void **)TokenHandlea);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  CoTaskMemFree(v5);
  return (unsigned int)v6;
}
