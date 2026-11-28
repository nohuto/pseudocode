/*
 * XREFs of ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ @ 0x1802E32B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18008DF9C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsAutorunPresent(CMtPtLocal *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  UINT v4; // esi
  char *v5; // rax
  __int64 v6; // rax
  WCHAR *v7; // rcx
  __int64 v8; // rcx
  int v9; // r9d
  WCHAR *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdx
  char *v13; // rcx
  WCHAR v14; // r8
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
      v8 = v6 ? 260 - v6 : 0LL;
      if ( v6 )
      {
        v9 = 0;
        v10 = &FileName[v8];
        v11 = 260 - v8;
        if ( 260 == v8 )
          goto LABEL_18;
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"autorun.inf" - (char *)v10);
        while ( v12 )
        {
          v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          if ( !--v11 )
            goto LABEL_18;
        }
        if ( !v11 )
        {
LABEL_18:
          --v10;
          v9 = -2147024774;
        }
        *v10 = 0;
        if ( v9 >= 0 && GetFileAttributesW(FileName) != -1 )
          v2 = 1;
      }
    }
    SetErrorMode(v4);
  }
  return v2;
}
