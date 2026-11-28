/*
 * XREFs of ?_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z @ 0x1803B60F4
 * Callers:
 *     ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z @ 0x1803B2610 (-HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z.c)
 *     ?HitTestItem@CListViewHost@@UEAAJUtagPOINT@@PEAH@Z @ 0x1803B2670 (-HitTestItem@CListViewHost@@UEAAJUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_HitTestItem(HWND *this, const struct tagPOINT *a2, int a3)
{
  HWND v6; // rcx
  __int64 result; // rax
  int v8; // ecx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  unsigned int v11; // [rsp+2Ch] [rbp-1Ch]

  if ( !IsWindowVisible(this[103]) )
    return 0xFFFFFFFFLL;
  v6 = this[108];
  v9 = (__int64)*a2;
  (*(void (__fastcall **)(HWND, __int64 *))(*(_QWORD *)v6 + 472LL))(v6, &v9);
  if ( (v10 & 0xF3000000) != 0 )
    return 0xFFFFFFFFLL;
  result = v11;
  if ( v11 != -1 && a3 )
  {
    v8 = *((_DWORD *)this + 247);
    if ( v8 == 6 && (v10 & 0x80u) != 0 || (v10 & 0x180) != 0 )
    {
      return 0xFFFFFFFFLL;
    }
    else if ( (unsigned int)(v8 - 3) <= 1 && (v10 & 0x600) != 0 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
