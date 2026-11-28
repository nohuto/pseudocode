/*
 * XREFs of ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x180099440
 * Callers:
 *     ?_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z @ 0x18009760C (-_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180097920 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x18009795C (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     GetThreadIconCache @ 0x18009A64C (GetThreadIconCache.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x18009A8B0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::GetIcon(CIconCache *this, int a2, unsigned int a3, HBITMAP *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  char v10; // si
  int ThreadIconCache; // edi
  const struct RECOVERY_ENTRY *ItemPtr; // rax
  __int64 v13; // rcx
  int v14; // eax
  _RTL_CRITICAL_SECTION *v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // esi
  _RTL_CRITICAL_SECTION *v18; // rax
  __int64 v19; // rcx
  _RTL_CRITICAL_SECTION *v20; // rax
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  WTS_THUMBNAILID v23; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v24[3]; // [rsp+50h] [rbp-20h] BYREF

  *a4 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  v10 = 0;
  memset(v24, 0, sizeof(v24));
  ThreadIconCache = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(v9, a2);
  if ( ItemPtr )
  {
    v14 = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)v24, *((struct _HashTable ***)this + 7), ItemPtr);
    v10 = v24[0];
    ThreadIconCache = v14;
  }
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v15);
  if ( ThreadIconCache >= 0 )
  {
    *(_QWORD *)v23.rgbKey = 0LL;
    *(_QWORD *)&v23.rgbKey[8] = 0LL;
    v17 = v10 & 3;
    if ( v17 && v17 <= 2 )
    {
      ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)v24, &v23);
      if ( ThreadIconCache >= 0 )
      {
        ThreadIconCache = GetThreadIconCache(v16, &v22);
        if ( ThreadIconCache >= 0 )
        {
          ThreadIconCache = (*(__int64 (__fastcall **)(__int64, WTS_THUMBNAILID *, _QWORD, HBITMAP *))(*(_QWORD *)v22 + 32LL))(
                              v22,
                              &v23,
                              a3,
                              a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
    }
    else
    {
      ThreadIconCache = -2147467259;
    }
  }
  v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v16);
  EnterCriticalSection(v18);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v24, *((struct _HashTable ***)this + 7));
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v19);
  LeaveCriticalSection(v20);
  return (unsigned int)ThreadIconCache;
}
