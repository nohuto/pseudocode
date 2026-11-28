/*
 * XREFs of ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x1800EF43C
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800EF638 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_SetItem @ 0x1800C88F0 (DSA_SetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::_GetFreeImage(CIconCache *this)
{
  int v1; // ebp
  __int64 v2; // r14
  int v4; // r15d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 j; // rsi
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // r12
  __int64 v12; // rax
  __int64 v14; // rax
  int i; // [rsp+20h] [rbp-38h] BYREF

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
        v9 = Global_WindowsStorage_Untyped_rgshil(v6, v5, v7);
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(j + v9) + 144LL))(*(_QWORD *)(j + v9), &i);
        if ( v4 < i )
          v4 = i;
      }
    }
    v10 = 0;
    v11 = 0LL;
    do
    {
      if ( v11 >= 40 )
        break;
      v12 = Global_WindowsStorage_Untyped_rgshil(v6, v5, v7);
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v11 + v12) + 152LL))(
              *(_QWORD *)(v11 + v12),
              (unsigned int)(v4 + 1));
      v11 += 8LL;
    }
    while ( v10 >= 0 );
    if ( v10 >= 0 && DSA_SetItem(*((HDSA *)this + 5), v4, &unk_18070D910) )
      v1 = v4;
    if ( v1 < 0 )
    {
      do
      {
        v14 = Global_WindowsStorage_Untyped_rgshil(v6, v5, v7);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + v14) + 152LL))(
          *(_QWORD *)(v2 + v14),
          (unsigned int)v4);
        v2 += 8LL;
      }
      while ( v2 < 40 );
    }
  }
  return (unsigned int)v1;
}
