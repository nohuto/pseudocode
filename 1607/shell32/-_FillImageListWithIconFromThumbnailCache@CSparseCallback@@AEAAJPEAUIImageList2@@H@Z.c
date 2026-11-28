/*
 * XREFs of ?_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z @ 0x1800C2D40
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800C2C50 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x1800C1800 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800C4E48 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSparseCallback::_FillImageListWithIconFromThumbnailCache(
        CSparseCallback *this,
        struct IImageList2 *a2,
        unsigned int a3)
{
  unsigned int v4; // r8d
  __int64 v7; // rdx
  __int64 v8; // rcx
  int Icon; // ebx
  _RTL_CRITICAL_SECTION *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _RTL_CRITICAL_SECTION *v14; // rax
  HICON hIcon; // [rsp+30h] [rbp-38h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-28h] BYREF

  v4 = *((_DWORD *)this + 9);
  v17 = a3;
  Icon = CIconCache::GetIcon(*((CIconCache **)this + 3), a3, v4, (HBITMAP *)&ho);
  if ( Icon >= 0 )
  {
    v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8, v7);
    EnterCriticalSection(v11);
    if ( *((CIconCache **)this + 3) == g_pIconCache )
    {
      Icon = CreateIconFromBitmap(*((_DWORD *)this + 9), (HBITMAP)ho, &hIcon);
      if ( Icon >= 0 )
      {
        Icon = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, unsigned int *))a2->lpVtbl->ReplaceIcon)(
                 a2,
                 v17,
                 hIcon,
                 &v17);
        DestroyIcon(hIcon);
      }
    }
    else
    {
      Icon = -2147467259;
    }
    v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13, v12);
    LeaveCriticalSection(v14);
    DeleteObject(ho);
  }
  return (unsigned int)Icon;
}
