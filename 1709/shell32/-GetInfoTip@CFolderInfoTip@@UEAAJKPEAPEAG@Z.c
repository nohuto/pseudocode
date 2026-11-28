/*
 * XREFs of ?GetInfoTip@CFolderInfoTip@@UEAAJKPEAPEAG@Z @ 0x18033BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x18033C5F0 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CFolderInfoTip::GetInfoTip(CFolderInfoTip *this, unsigned int a2, unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // r8d
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned __int16 *v13; // rax
  LPVOID pv[2]; // [rsp+20h] [rbp-838h] BYREF
  unsigned __int16 v16[1024]; // [rsp+30h] [rbp-828h] BYREF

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
    v16[0] = 0;
    if ( (a2 & 8) != 0
      && SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"FolderContentsInfoTip",
           1) )
    {
      CFolderInfoTip::_WalkNameSpace(this, v16, v7);
    }
    v8 = *((_QWORD *)this + 6);
    if ( v8 )
    {
      if ( v16[0] )
      {
        pv[0] = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, a2, pv);
        v9 = -1LL;
        if ( pv[0] )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( *((_WORD *)pv[0] + v10) );
          v11 = v10 + 1;
        }
        else
        {
          v11 = 0LL;
        }
        do
          ++v9;
        while ( v16[v9] );
        v12 = v9 + v11 + 1;
        v13 = (unsigned __int16 *)CoTaskMemAlloc(2 * v12);
        *a3 = v13;
        if ( v13 )
        {
          *v13 = 0;
          if ( pv[0] && *(_WORD *)pv[0] )
          {
            StringCchCopyW((char *)*a3, v12, (char *)pv[0]);
            StringCchCatW(*a3, v12, (char *)L"\n");
          }
          StringCchCatW(*a3, v12, (char *)v16);
        }
        CoTaskMemFree(pv[0]);
      }
      else
      {
        return (*(unsigned int (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
      }
    }
  }
  return v3;
}
