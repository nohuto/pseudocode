/*
 * XREFs of ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180097520
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z @ 0x18009760C (-_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800986A0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180099588 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSparseCallback::ForceImagePresent(CSparseCallback *this, struct IImageList2 *a2, int a3)
{
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // rax
  __int64 v9; // rcx
  _RTL_CRITICAL_SECTION *v10; // rax
  HICON hIcon; // [rsp+30h] [rbp-38h] BYREF
  int i; // [rsp+38h] [rbp-30h] BYREF

  i = a3;
  v5 = CSparseCallback::_FillImageListWithIconFromThumbnailCache(this, a2, a3);
  if ( v5 < 0 )
  {
    v6 = CIconCache::ExtractIconW(
           *((CIconCache **)this + 3),
           i,
           *((_DWORD *)this + 9),
           *((_DWORD *)this + 8) == 4,
           &hIcon);
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( !v6 )
        CIconCache::SaveIcon(*((CIconCache **)this + 3), i, *((_DWORD *)this + 9), hIcon);
      v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7);
      EnterCriticalSection(v8);
      if ( *((CIconCache **)this + 3) == g_pIconCache )
        v5 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, int *))a2->lpVtbl->ReplaceIcon)(
               a2,
               (unsigned int)i,
               hIcon,
               &i);
      else
        v5 = -2147467259;
      v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9);
      LeaveCriticalSection(v10);
      DestroyIcon(hIcon);
    }
  }
  return (unsigned int)v5;
}
