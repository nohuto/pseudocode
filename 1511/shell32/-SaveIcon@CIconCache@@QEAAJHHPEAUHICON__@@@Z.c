/*
 * XREFs of ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800EFDA4
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800BEE10 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180071020 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     GetThreadIconCache @ 0x1800A8A1C (GetThreadIconCache.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800C1B5C (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800EE770 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x1800EE7C4 (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::SaveIcon(CIconCache *this, __int64 a2, unsigned int a3, HICON a4)
{
  int v6; // ebx
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  char v10; // di
  int ThreadIconCache; // esi
  const struct RECOVERY_ENTRY *ItemPtr; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  _RTL_CRITICAL_SECTION *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  _RTL_CRITICAL_SECTION *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  _RTL_CRITICAL_SECTION *v22; // rax
  HGDIOBJ ho; // [rsp+20h] [rbp-40h] BYREF
  __int64 v25; // [rsp+28h] [rbp-38h] BYREF
  WTS_THUMBNAILID v26; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v27[3]; // [rsp+40h] [rbp-20h] BYREF

  v6 = a2;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this, a2);
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  v10 = 0;
  memset(v27, 0, sizeof(v27));
  ThreadIconCache = -2147467259;
  ItemPtr = (const struct RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(v9, v6);
  if ( ItemPtr )
  {
    v15 = RECOVERY_ENTRY::CloneFrom((RECOVERY_ENTRY *)v27, *((struct _HashTable ***)this + 7), ItemPtr);
    v10 = v27[0];
    ThreadIconCache = v15;
  }
  v16 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v14, v13);
  LeaveCriticalSection(v16);
  if ( ThreadIconCache >= 0 )
  {
    *(_QWORD *)v26.rgbKey = 0LL;
    *(_QWORD *)&v26.rgbKey[8] = 0LL;
    if ( (v10 & 3u) - 1 > 1 )
    {
      ThreadIconCache = -2147467259;
    }
    else
    {
      ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)v27, &v26);
      if ( ThreadIconCache >= 0 )
      {
        ThreadIconCache = GetThreadIconCache(v18, &v25);
        if ( ThreadIconCache >= 0 )
        {
          ThreadIconCache = CreateBitmapFromIconWithAlpha(a4, a3, (HBITMAP *)&ho);
          if ( ThreadIconCache >= 0 )
          {
            ThreadIconCache = (*(__int64 (__fastcall **)(__int64, WTS_THUMBNAILID *, _QWORD, HGDIOBJ))(*(_QWORD *)v25 + 24LL))(
                                v25,
                                &v26,
                                a3,
                                ho);
            DeleteObject(ho);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
      }
    }
  }
  v19 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v18, v17);
  EnterCriticalSection(v19);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v27, *((struct _HashTable ***)this + 7));
  v22 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v21, v20);
  LeaveCriticalSection(v22);
  return (unsigned int)ThreadIconCache;
}
