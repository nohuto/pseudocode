/*
 * XREFs of _lambda_49b6a7c3fa7178904162f2b80163a136_::operator() @ 0x1805AB7AC
 * Callers:
 *     _lambda_49b6a7c3fa7178904162f2b80163a136_::_lambda_invoker_cdecl_ @ 0x1805AAC40 (_lambda_49b6a7c3fa7178904162f2b80163a136_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x1802717D4 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

__int64 __fastcall lambda_49b6a7c3fa7178904162f2b80163a136_::operator()(__int64 a1, HWND a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  HDC DC; // rax
  HDC v7; // rdi
  HANDLE v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r9
  BOOL pfProtected; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-CCh] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE hProcess; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  __int64 v18; // [rsp+58h] [rbp-A8h]
  tagRECT rect; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Filename[264]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[528]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 0;
  pfProtected = 0;
  DRMIsWindowProtected(a2, &pfProtected);
  if ( pfProtected )
  {
    DC = GetDC(a2);
    v7 = DC;
    if ( DC )
    {
      if ( GetClipBox(DC, &rect) != 1 )
      {
        GetWindowThreadProcessId(a2, &dwProcessId);
        v8 = OpenProcess(0x410u, 0, dwProcessId);
        CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&hProcess, (__int64)v8);
        if ( hProcess && K32GetModuleFileNameExW(hProcess, 0LL, Filename, 0x104u) )
        {
          v16 = 0LL;
          v9 = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          if ( !PathIsNetworkPathW(Filename) )
          {
            v14 = 260;
            if ( (unsigned int)SHGetFileDescriptionW(Filename, 0LL, 0LL, v21, &v14) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v16,
                (__int64)v21,
                0xFFFFFFFFFFFFFFFFuLL,
                v10);
              v9 = v16;
            }
          }
          v16 = 0LL;
          v18 = 0LL;
          v17 = 0LL;
          *a3 = v9;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        }
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hProcess);
      }
      ReleaseDC(a2, v7);
    }
  }
  LOBYTE(v4) = *a3 == 0LL;
  return v4;
}
