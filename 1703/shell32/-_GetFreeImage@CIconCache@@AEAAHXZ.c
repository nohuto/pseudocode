/*
 * XREFs of ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x180035DB4
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180035F74 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 * Callees:
 *     DSA_SetItem @ 0x180094C50 (DSA_SetItem.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::_GetFreeImage(CIconCache *this)
{
  int v1; // edi
  __int64 v2; // rbx
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 j; // r14
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v13; // rax
  int i; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_DWORD *)this + 12);
  v2 = 0LL;
  if ( v1 >= 0 )
  {
    *((_DWORD *)this + 12) = *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v1) + 4);
  }
  else
  {
    v4 = **((_DWORD **)this + 5);
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized() || v4 > 48 )
    {
      for ( j = 0LL; j < 40; j += 8LL )
      {
        i = 0;
        v8 = Global_WindowsStorage_Untyped_rgshil(v6, v5);
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(j + v8) + 144LL))(*(_QWORD *)(j + v8), &i);
        if ( v4 < i )
          v4 = i;
      }
    }
    v9 = 0;
    v10 = 0LL;
    do
    {
      if ( v10 >= 40 )
        break;
      v11 = Global_WindowsStorage_Untyped_rgshil(v6, v5);
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v10 + v11) + 152LL))(
             *(_QWORD *)(v10 + v11),
             (unsigned int)(v4 + 1));
      v10 += 8LL;
    }
    while ( v9 >= 0 );
    if ( v9 >= 0 && DSA_SetItem(*((HDSA *)this + 5), v4, &unk_1805EF4C8) )
      v1 = v4;
    if ( v1 < 0 )
    {
      do
      {
        v13 = Global_WindowsStorage_Untyped_rgshil(v6, v5);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + v13) + 152LL))(
          *(_QWORD *)(v2 + v13),
          (unsigned int)v4);
        v2 += 8LL;
      }
      while ( v2 < 40 );
    }
  }
  return (unsigned int)v1;
}
