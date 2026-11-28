/*
 * XREFs of ?SetFileSystemBindData@ShellBindContextHelper@wil@@QEAAJPEAUIFileSystemBindData2@@@Z @ 0x18007EC6C
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x18007ED28 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetFileSystemBindData(
        wil::ShellBindContextHelper *this,
        struct IFileSystemBindData2 *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rcx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+24h] [rbp-24h]
  int v9; // [rsp+2Ch] [rbp-1Ch]

  v4 = *(_QWORD *)this;
  if ( !v4 )
    return 2147942414LL;
  v7 = 16;
  v8 = 0LL;
  v9 = 0;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v7);
  if ( (int)result >= 0 )
  {
    v6 = *(_QWORD *)this;
    HIDWORD(v8) = 4096;
    result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v7);
    if ( (int)result >= 0 )
    {
      if ( *(_QWORD *)this )
        return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct IFileSystemBindData2 *))(**(_QWORD **)this + 72LL))(
                 *(_QWORD *)this,
                 L"File System Bind Data",
                 a2);
      return 2147942414LL;
    }
  }
  return result;
}
