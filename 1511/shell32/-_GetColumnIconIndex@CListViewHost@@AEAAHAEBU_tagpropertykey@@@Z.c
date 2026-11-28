/*
 * XREFs of ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180444880
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ED5D0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800EC71C (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CListViewHost::_GetColumnIconIndex(CListViewHost *this, const struct _tagpropertykey *a2)
{
  unsigned int v3; // ebp
  __int64 *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  int v7; // edx
  int v9; // [rsp+20h] [rbp-68h] BYREF
  int v10; // [rsp+28h] [rbp-60h] BYREF
  _DWORD v11[13]; // [rsp+2Ch] [rbp-5Ch] BYREF

  v3 = -1;
  if ( (*(int (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 46) + 216LL))(
         *((_QWORD *)this + 46),
         1LL,
         a2,
         &v9) >= 0 )
  {
    memset_0(v11, 0, sizeof(v11));
    v4 = (__int64 *)*((_QWORD *)this + 38);
    v10 = 1;
    v5 = *v4;
    v6 = (unsigned int)CListViewHost::_ColumnOrderToIndex((HWND *)this, v9);
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(v5 + 488))(*((_QWORD *)this + 38), v6, &v10) >= 0 )
    {
      if ( (v11[0] & 0x2000000) != 0 )
      {
        v7 = 16751;
        return (unsigned int)Shell_GetCachedImageIndexW(L"shell32.dll", -v7, 0);
      }
      if ( (v11[0] & 0x400) != 0 )
      {
        v7 = 16749;
        return (unsigned int)Shell_GetCachedImageIndexW(L"shell32.dll", -v7, 0);
      }
      if ( (v11[0] & 0x200) != 0 )
      {
        v7 = 16750;
        return (unsigned int)Shell_GetCachedImageIndexW(L"shell32.dll", -v7, 0);
      }
    }
  }
  return v3;
}
