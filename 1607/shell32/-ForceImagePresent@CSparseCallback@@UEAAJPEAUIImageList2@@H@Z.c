/*
 * XREFs of ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800C2C50
 * Callers:
 *     <none>
 * Callees:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800C0A44 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800C1A3C (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z @ 0x1800C2D40 (-_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSparseCallback::ForceImagePresent(CSparseCallback *this, struct IImageList2 *a2, int a3)
{
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v12; // rax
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
        CIconCache::SaveIcon(*((CIconCache **)this + 3), (unsigned int)i, *((_DWORD *)this + 9), hIcon);
      v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8, v7);
      EnterCriticalSection(v9);
      if ( *((CIconCache **)this + 3) == g_pIconCache )
        v5 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, int *))a2->lpVtbl->ReplaceIcon)(
               a2,
               (unsigned int)i,
               hIcon,
               &i);
      else
        v5 = -2147467259;
      v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11, v10);
      LeaveCriticalSection(v12);
      DestroyIcon(hIcon);
    }
  }
  return (unsigned int)v5;
}
