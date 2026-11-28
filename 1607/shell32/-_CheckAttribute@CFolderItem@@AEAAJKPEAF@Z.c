/*
 * XREFs of ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z @ 0x180505744
 * Callers:
 *     ?get_IsBrowsable@CFolderItem@@UEAAJPEAF@Z @ 0x180505C20 (-get_IsBrowsable@CFolderItem@@UEAAJPEAF@Z.c)
 *     ?get_IsFileSystem@CFolderItem@@UEAAJPEAF@Z @ 0x180505C40 (-get_IsFileSystem@CFolderItem@@UEAAJPEAF@Z.c)
 *     ?get_IsFolder@CFolderItem@@UEAAJPEAF@Z @ 0x180505C60 (-get_IsFolder@CFolderItem@@UEAAJPEAF@Z.c)
 *     ?get_IsLink@CFolderItem@@UEAAJPEAF@Z @ 0x180505C80 (-get_IsLink@CFolderItem@@UEAAJPEAF@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180505A68 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderItem::_CheckAttribute(CFolderItem *this, int a2, __int16 *a3)
{
  __int16 v3; // bx
  __int64 result; // rax
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rax
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    v9 = *(_QWORD *)(v8 + 88);
    v10 = v7;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(v9 + 104) + 72LL))(
               *(_QWORD *)(v9 + 104),
               1LL,
               v8 + 96,
               &v10);
    if ( (int)result >= 0 && (a2 & v10) != 0 )
      v3 = -1;
    *a3 = v3;
  }
  return result;
}
