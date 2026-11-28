/*
 * XREFs of ?SetMode@ShellBindContextHelper@wil@@QEAAJK@Z @ 0x180072378
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800722F8 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x18041EED0 (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetMode(wil::ShellBindContextHelper *this, int a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rcx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+24h] [rbp-24h]
  int v9; // [rsp+2Ch] [rbp-1Ch]

  v4 = *(_QWORD *)this;
  result = v4 == 0 ? 0x8007000E : 0;
  if ( v4 )
  {
    v7 = 16;
    v8 = 0LL;
    v9 = 0;
    result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v7);
    if ( (int)result >= 0 )
    {
      v6 = *(_QWORD *)this;
      HIDWORD(v8) = a2;
      return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v7);
    }
  }
  return result;
}
