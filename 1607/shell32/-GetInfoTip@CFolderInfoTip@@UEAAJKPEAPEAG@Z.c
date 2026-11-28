/*
 * XREFs of ?GetInfoTip@CFolderInfoTip@@UEAAJKPEAPEAG@Z @ 0x180157590
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x180156E84 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderInfoTip::GetInfoTip(CFolderInfoTip *this, unsigned int a2, unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  unsigned __int16 *v12; // rax
  LPVOID pv[2]; // [rsp+20h] [rbp-838h] BYREF
  unsigned __int16 v15[1024]; // [rsp+30h] [rbp-828h] BYREF

  v3 = 0;
  *a3 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    *((_WORD *)this + 44) = 0;
    *((_DWORD *)this + 52) = 0;
    *((_WORD *)this + 106) = 0;
    *((_DWORD *)this + 83) = 0;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_DWORD *)this + 21) = 0;
    v15[0] = 0;
    if ( (a2 & 8) != 0
      && SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"FolderContentsInfoTip",
           1) )
    {
      CFolderInfoTip::_WalkNameSpace(this, (char *)v15);
    }
    v7 = *((_QWORD *)this + 6);
    if ( v7 )
    {
      if ( v15[0] )
      {
        pv[0] = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 24LL))(v7, a2, pv);
        v8 = -1LL;
        if ( pv[0] )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( *((_WORD *)pv[0] + v9) );
          v10 = v9 + 1;
        }
        else
        {
          v10 = 0LL;
        }
        do
          ++v8;
        while ( v15[v8] );
        v11 = v8 + v10 + 1;
        v12 = (unsigned __int16 *)CoTaskMemAlloc(2 * v11);
        *a3 = v12;
        if ( v12 )
        {
          *v12 = 0;
          if ( pv[0] && *(_WORD *)pv[0] )
          {
            StringCchCopyW((char *)*a3, v11, (char *)pv[0]);
            StringCchCatW(*a3, v11, (char *)L"\n");
          }
          StringCchCatW(*a3, v11, (char *)v15);
        }
        CoTaskMemFree(pv[0]);
      }
      else
      {
        return (*(unsigned int (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
      }
    }
  }
  return v3;
}
