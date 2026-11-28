/*
 * XREFs of ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x180156E84
 * Callers:
 *     ?GetInfoTip@CFolderInfoTip@@UEAAJKPEAPEAG@Z @ 0x180157590 (-GetInfoTip@CFolderInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x1801570A0 (-_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x180157178 (-_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x180157450 (-_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180157F14 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderInfoTip::_WalkNameSpace(CFolderInfoTip *this, char *a2)
{
  int v4; // ebx
  DWORD TickCount; // eax
  LPVOID v6; // rcx
  int v7; // eax
  unsigned int v8; // r9d
  int v9; // edx
  unsigned int v10; // r9d
  int v11; // edx
  unsigned int v12; // r9d
  HINSTANCE v13; // rax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v16[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v18[128]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v19[128]; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned __int16 v20[128]; // [rsp+2D0h] [rbp+1D0h] BYREF

  *(_WORD *)a2 = 0;
  v4 = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( v4 >= 0 )
  {
    TickCount = GetTickCount();
    v6 = ppv;
    *((_DWORD *)this + 20) = TickCount;
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64, char *))(*(_QWORD *)v6 + 24LL))(
           v6,
           *((_QWORD *)this + 7),
           12LL,
           10LL,
           (char *)this + 24);
    CFolderInfoTip::_BuildSizeBlurb(this, v7, v20, v8);
    CFolderInfoTip::_BuildFileBlurb(this, v9, v18, v10);
    CFolderInfoTip::_BuildFolderBlurb(this, v11, v19, v12);
    v13 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 336));
    LoadStringW(v13, 0x2923u, Buffer, 64);
    memset(v16, 0, sizeof(v16));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
           v16,
           Buffer,
           v20,
           v19,
           v18);
    if ( v4 >= 0 )
    {
      v4 = StringCchCopyW(a2, 1024LL, (char *)v16[0]);
      StrTrimW((PWSTR)a2, L" \n\r");
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  }
  return (unsigned int)v4;
}
