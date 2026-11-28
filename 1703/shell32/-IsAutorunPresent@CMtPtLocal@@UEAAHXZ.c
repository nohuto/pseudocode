/*
 * XREFs of ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ @ 0x1802E5060
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800288F4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsAutorunPresent(CMtPtLocal *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  UINT v4; // esi
  char *v5; // rax
  __int64 v6; // rax
  WCHAR *v7; // rcx
  int v8; // edx
  __int64 v9; // rcx
  int v10; // r9d
  WCHAR *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdx
  char *v14; // rcx
  WCHAR v15; // r8
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    LOBYTE(v2) = (*(_DWORD *)(*(_QWORD *)(v3 + 576) + 56LL) & 0x103) == 3;
  }
  else
  {
    v4 = SetErrorMode(1u);
    v5 = (char *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
    if ( (int)StringCchCopyW((char *)FileName, 260LL, v5) >= 0 )
    {
      v6 = 260LL;
      v7 = FileName;
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v6;
      }
      while ( v6 );
      v8 = -2147024809;
      if ( v6 )
      {
        v8 = 0;
        v9 = 260 - v6;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v8 >= 0 )
      {
        v10 = 0;
        v11 = &FileName[v9];
        v12 = 260 - v9;
        if ( 260 == v9 )
          goto LABEL_18;
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"autorun.inf" - (char *)v11);
        while ( v13 )
        {
          v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          if ( !--v12 )
            goto LABEL_18;
        }
        if ( !v12 )
        {
LABEL_18:
          --v11;
          v10 = -2147024774;
        }
        *v11 = 0;
        if ( v10 >= 0 && GetFileAttributesW(FileName) != -1 )
          v2 = 1;
      }
    }
    SetErrorMode(v4);
  }
  return v2;
}
