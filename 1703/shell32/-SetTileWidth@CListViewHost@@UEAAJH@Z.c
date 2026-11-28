/*
 * XREFs of ?SetTileWidth@CListViewHost@@UEAAJH@Z @ 0x1803AFFF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::SetTileWidth(CListViewHost *this, int a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  _DWORD v5[10]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *((_QWORD *)this + 104);
  result = 0LL;
  *((_DWORD *)this + 246) = a2;
  if ( v2 )
  {
    memset_0(v5, 0, sizeof(v5));
    v5[0] = 40;
    v5[1] = 1;
    v5[2] = 17;
    v5[3] = a2;
    return (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v2 + 912LL))(v2, v5);
  }
  return result;
}
