/*
 * XREFs of ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x1803B1640
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB930 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800CA674 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetColumnIconIndex(CListViewHost *this, const struct _tagpropertykey *a2)
{
  unsigned int v3; // edi
  __int64 *v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // eax
  int v7; // edx
  int v9; // [rsp+30h] [rbp-58h] BYREF
  int v10; // [rsp+38h] [rbp-50h] BYREF
  _DWORD v11[13]; // [rsp+3Ch] [rbp-4Ch] BYREF

  v3 = -1;
  if ( (*(int (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 126) + 216LL))(
         *((_QWORD *)this + 126),
         1LL,
         a2,
         &v9) >= 0 )
  {
    memset_0(v11, 0, sizeof(v11));
    v4 = (__int64 *)*((_QWORD *)this + 109);
    v10 = 1;
    v5 = *v4;
    v6 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v9);
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *))(v5 + 488))(*((_QWORD *)this + 109), v6, &v10) >= 0 )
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
