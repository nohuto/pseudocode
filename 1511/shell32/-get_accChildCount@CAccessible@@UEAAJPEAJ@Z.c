/*
 * XREFs of ?get_accChildCount@CAccessible@@UEAAJPEAJ@Z @ 0x18054EB30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAccessible::get_accChildCount(CAccessible *this, int *a2)
{
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdi

  *a2 = 0;
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
  {
    if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 2 )
    {
      v5 = SendMessageW(*(HWND *)(*((_QWORD *)this + 10) + 16LL), 0x418u, 0LL, 0LL);
      v6 = SendMessageW(*(HWND *)(*((_QWORD *)this + 9) + 16LL), 0x418u, 0LL, 0LL);
      if ( *((_QWORD *)this + 10) != *((_QWORD *)this + 9) )
        v5 += v6;
      *a2 = v5;
    }
    else if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 4
           && ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 120LL))(
                 *((_QWORD *)this + 13),
                 *((unsigned int *)this + 31)) & 8) != 0 )
    {
      *a2 = 1;
    }
    return 0LL;
  }
  v7 = *((_QWORD *)this + 5);
  if ( !v7 )
    return 0LL;
  return (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v7 + 64LL))(*((_QWORD *)this + 5), a2);
}
