/*
 * XREFs of ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x180157178
 * Callers:
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x180156E84 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180157F14 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderInfoTip::_BuildSizeBlurb(CFolderInfoTip *this, int a2, char *a3)
{
  LONGLONG v5; // rcx
  HINSTANCE v7; // rax
  UINT v8; // edx
  __int64 v9; // r9
  HINSTANCE v11; // rax
  unsigned __int16 *v12[3]; // [rsp+20h] [rbp-E8h] BYREF
  WCHAR pszBuf[20]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR Buffer[64]; // [rsp+60h] [rbp-A8h] BYREF

  *(_WORD *)a3 = 0;
  v5 = *((_QWORD *)this + 8);
  if ( v5 )
  {
    StrFormatByteSizeW(v5, pszBuf, 0x14u);
    v7 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 336));
    v8 = 10532;
    if ( a2 < 0 )
      v8 = 10533;
    LoadStringW(v7, v8, Buffer, 64);
    if ( a2 >= 0 )
    {
      memset(v12, 0, sizeof(v12));
      if ( (int)((__int64 (__fastcall *)(unsigned __int16 **, WCHAR *, WCHAR *, __int64))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage)(
                  v12,
                  Buffer,
                  pszBuf,
                  v9) >= 0 )
        StringCchCopyW(a3, 128LL, (char *)v12[0]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    }
  }
  else if ( !*((_DWORD *)this + 19) && !*((_DWORD *)this + 18) )
  {
    v11 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 336));
    LoadStringW(v11, 0x2926u, (LPWSTR)a3, 128);
  }
  return 0LL;
}
