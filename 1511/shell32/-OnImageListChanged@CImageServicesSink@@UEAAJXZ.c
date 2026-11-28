/*
 * XREFs of ?OnImageListChanged@CImageServicesSink@@UEAAJXZ @ 0x1800D82C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800EBE80 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 */

__int64 __fastcall CImageServicesSink::OnImageListChanged(CImageServicesSink *this)
{
  CListViewHost *v2; // rbx
  __int64 (__fastcall *v3)(CListViewHost *__hidden); // rdi
  HWND v5; // rcx

  if ( GetCurrentThreadId() == *((_DWORD *)this + 6) )
  {
    v2 = (CListViewHost *)*((_QWORD *)this + 4);
    if ( v2 )
    {
      v3 = *(__int64 (__fastcall **)(CListViewHost *__hidden))(*(_QWORD *)v2 + 24LL);
      if ( v3 == CListViewHost::OnImageListChanged )
        CListViewHost::OnImageListChanged(v2);
      else
        v3(v2);
    }
  }
  else
  {
    v5 = (HWND)*((_QWORD *)this + 2);
    if ( v5 )
      SendMessageW(v5, 0x4B4u, 0LL, 0LL);
  }
  return 0LL;
}
