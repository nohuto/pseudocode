/*
 * XREFs of ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x1800C1800
 * Callers:
 *     ?_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z @ 0x1800C2D40 (-_FillImageListWithIconFromThumbnailCache@CSparseCallback@@AEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     AddHashItem @ 0x1800C1E80 (AddHashItem.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800C22F8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800C2910 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     GetThreadIconCache @ 0x1800C2EAC (GetThreadIconCache.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::GetIcon(CIconCache *this, __int64 a2, unsigned int a3, HBITMAP *a4)
{
  int v6; // ebx
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  signed int ThreadIconCache; // edi
  PVOID ItemPtr; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct _HashTable **v14; // rsi
  __int64 v15; // xmm1_8
  char v16; // bl
  const WCHAR *v17; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v19; // rax
  WCHAR *v20; // rdx
  struct _ITEMIDLIST_RELATIVE *v21; // rax
  _RTL_CRITICAL_SECTION *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  _RTL_CRITICAL_SECTION *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  _RTL_CRITICAL_SECTION *v28; // rax
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v31[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h]
  WTS_THUMBNAILID v33; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR DestStr[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  v6 = a2;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this, a2);
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)this + 5);
  v31[0] = 0LL;
  v31[1] = 0LL;
  ThreadIconCache = -2147467259;
  v32 = 0LL;
  ItemPtr = g_pfn_DSA_GetItemPtr(v9, v6);
  if ( !ItemPtr )
    goto LABEL_19;
  ThreadIconCache = 0;
  v14 = (struct _HashTable **)*((_QWORD *)this + 7);
  v15 = *((_QWORD *)ItemPtr + 2);
  v16 = _mm_cvtsi128_si32(*(__m128i *)ItemPtr);
  *(_OWORD *)v31 = *(_OWORD *)ItemPtr;
  v32 = v15;
  v13 = (v16 & 3u) - 1;
  if ( (v16 & 3) == 1 )
  {
    v17 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
    FileNameW = PathFindFileNameW(v17);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( v17[v19] );
      if ( !LCMapStringW(0x400u, 0x100u, v17, v19 + 1, DestStr, 260) )
      {
        v21 = 0LL;
        goto LABEL_9;
      }
      v20 = DestStr;
    }
    else
    {
      v20 = (WCHAR *)L"shell32.dll";
    }
    v21 = (struct _ITEMIDLIST_RELATIVE *)AddHashItem(v14, v20);
LABEL_9:
    v31[1] = v21;
    ThreadIconCache = v21 == 0LL ? 0x8007000E : 0;
    goto LABEL_10;
  }
  if ( (v16 & 3) == 2 )
  {
    ThreadIconCache = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), &v31[1]);
LABEL_19:
    v16 = (char)v31[0];
  }
LABEL_10:
  v22 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13, v12);
  LeaveCriticalSection(v22);
  if ( ThreadIconCache >= 0 )
  {
    *(_QWORD *)v33.rgbKey = 0LL;
    *(_QWORD *)&v33.rgbKey[8] = 0LL;
    if ( (v16 & 3u) - 1 > 1 )
    {
      ThreadIconCache = -2147467259;
    }
    else
    {
      ThreadIconCache = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)v31, &v33);
      if ( ThreadIconCache >= 0 )
      {
        ThreadIconCache = GetThreadIconCache(v24, &v30);
        if ( ThreadIconCache >= 0 )
        {
          ThreadIconCache = (*(__int64 (__fastcall **)(__int64, WTS_THUMBNAILID *, _QWORD, HBITMAP *))(*(_QWORD *)v30 + 32LL))(
                              v30,
                              &v33,
                              a3,
                              a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
      }
    }
  }
  v25 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v24, v23);
  EnterCriticalSection(v25);
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)v31, *((struct _HashTable ***)this + 7));
  v28 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v27, v26);
  LeaveCriticalSection(v28);
  return (unsigned int)ThreadIconCache;
}
