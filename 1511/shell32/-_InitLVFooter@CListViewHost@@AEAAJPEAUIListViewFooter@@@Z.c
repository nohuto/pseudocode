/*
 * XREFs of ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x180445014
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800EB2D0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     Shell_GetImageLists @ 0x180070E80 (Shell_GetImageLists.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_InitLVFooter(CListViewHost *this, struct IListViewFooter *a2)
{
  __int64 result; // rax
  HIMAGELIST phimlSmall; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)a2 + 64LL))(a2);
  if ( (int)result >= 0 )
  {
    LoadStringW(g_hinst, 0x5B4Bu, Buffer, 260);
    result = (*(__int64 (__fastcall **)(struct IListViewFooter *, WCHAR *))(*(_QWORD *)a2 + 48LL))(a2, Buffer);
    if ( (int)result >= 0 )
    {
      Shell_GetImageLists(0LL, &phimlSmall);
      return (*(__int64 (__fastcall **)(_QWORD, __int64, HIMAGELIST))(**((_QWORD **)this + 38) + 48LL))(
               *((_QWORD *)this + 38),
               4LL,
               phimlSmall);
    }
  }
  return result;
}
