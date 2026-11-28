/*
 * XREFs of ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180099588
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180097520 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180097920 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x18009795C (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     GetThreadIconCache @ 0x18009A64C (GetThreadIconCache.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x18009A8B0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x18009BF94 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::SaveIcon(CIconCache *this, int a2, unsigned int a3, HICON a4)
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
  HGDIOBJ ho; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  struct WTS_THUMBNAILID v24; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v25[3]; // [rsp+50h] [rbp-20h] BYREF

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  v10 = 0;
  memset(v25, 0, sizeof(v25));
  ThreadIconCache = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(v9, a2);
  if ( ItemPtr )
  {
    v14 = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)v25, *((struct _HashTable ***)this + 7), ItemPtr);
    v10 = v25[0];
    ThreadIconCache = v14;
  }
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v15);
  if ( ThreadIconCache >= 0 )
  {
    *(_QWORD *)v24.rgbKey = 0LL;
    *(_QWORD *)&v24.rgbKey[8] = 0LL;
    v17 = v10 & 3;
    if ( v17 && v17 <= 2 )
    {
      ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)v25, &v24);
      if ( ThreadIconCache >= 0 )
      {
        ThreadIconCache = GetThreadIconCache(v16, &v23);
        if ( ThreadIconCache >= 0 )
        {
          ThreadIconCache = CreateBitmapFromIconWithAlpha(a4, a3, (HBITMAP *)&ho);
          if ( ThreadIconCache >= 0 )
          {
            ThreadIconCache = (*(__int64 (__fastcall **)(__int64, struct WTS_THUMBNAILID *, _QWORD, HGDIOBJ))(*(_QWORD *)v23 + 24LL))(
                                v23,
                                &v24,
                                a3,
                                ho);
            DeleteObject(ho);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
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
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v25, *((struct _HashTable ***)this + 7));
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v19);
  LeaveCriticalSection(v20);
  return (unsigned int)ThreadIconCache;
}
