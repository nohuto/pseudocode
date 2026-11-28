/*
 * XREFs of ?_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z @ 0x1800BED24
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800BEE10 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     CreateIconFromBitmap @ 0x1800259D8 (CreateIconFromBitmap.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x1800EFF20 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSparseCallback::_FillImageListWithIconFromThumbnailCache(
        CSparseCallback *this,
        struct IImageList2 *a2,
        int a3)
{
  int v4; // r8d
  int Icon; // ebx
  _RTL_CRITICAL_SECTION *v9; // rax
  _RTL_CRITICAL_SECTION *v10; // rax
  HICON hIcon; // [rsp+20h] [rbp-38h] BYREF
  HGDIOBJ ho; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-28h] BYREF

  v4 = *((_DWORD *)this + 9);
  v13 = a3;
  Icon = CIconCache::GetIcon(*((CIconCache **)this + 3), a3, v4, (HBITMAP *)&ho);
  if ( Icon >= 0 )
  {
    v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v9);
    if ( *((CIconCache **)this + 3) == g_pIconCache )
    {
      Icon = CreateIconFromBitmap(*((_DWORD *)this + 9), ho, &hIcon);
      if ( Icon >= 0 )
      {
        Icon = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, unsigned int *))a2->lpVtbl->ReplaceIcon)(
                 a2,
                 v13,
                 hIcon,
                 &v13);
        DestroyIcon(hIcon);
      }
    }
    else
    {
      Icon = -2147467259;
    }
    v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v10);
    DeleteObject(ho);
  }
  return (unsigned int)Icon;
}
