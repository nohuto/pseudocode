/*
 * XREFs of ?_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z @ 0x18009760C
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180097520 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180095C6C (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x180099440 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSparseCallback::_FillImageListWithIconFromThumbnailCache(
        CSparseCallback *this,
        struct IImageList2 *a2,
        int a3)
{
  int v4; // r8d
  __int64 v7; // rcx
  int Icon; // ebx
  _RTL_CRITICAL_SECTION *v10; // rax
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v12; // rax
  HICON hIcon; // [rsp+30h] [rbp-38h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-28h] BYREF

  v4 = *((_DWORD *)this + 9);
  v15 = a3;
  Icon = CIconCache::GetIcon(*((CIconCache **)this + 3), a3, v4, (HBITMAP *)&ho);
  if ( Icon >= 0 )
  {
    v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7);
    EnterCriticalSection(v10);
    if ( *((CIconCache **)this + 3) == g_pIconCache )
    {
      Icon = CreateIconFromBitmap(*((_DWORD *)this + 9), (HBITMAP)ho, &hIcon);
      if ( Icon >= 0 )
      {
        Icon = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, unsigned int *))a2->lpVtbl->ReplaceIcon)(
                 a2,
                 v15,
                 hIcon,
                 &v15);
        DestroyIcon(hIcon);
      }
    }
    else
    {
      Icon = -2147467259;
    }
    v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11);
    LeaveCriticalSection(v12);
    DeleteObject(ho);
  }
  return (unsigned int)Icon;
}
