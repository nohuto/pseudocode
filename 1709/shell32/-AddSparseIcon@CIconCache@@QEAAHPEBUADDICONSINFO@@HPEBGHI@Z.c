/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180098B18
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180098F70 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     SHAddSparseIcon @ 0x180230B40 (SHAddSparseIcon.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_SetItem @ 0x18007B190 (DSA_SetItem.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800977E8 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180097920 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800985D0 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x180098DB0 (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     GetThreadIconCache @ 0x18009A64C (GetThreadIconCache.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x18009A8B0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x18009BF94 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::AddSparseIcon(
        CIconCache *this,
        const struct ADDICONSINFO *a2,
        int a3,
        const unsigned __int16 *a4,
        int a5,
        __int16 a6)
{
  int v6; // r15d
  int v8; // esi
  int v10; // edi
  struct _HashTable **v11; // rdx
  LPITEMIDLIST v12; // rbx
  struct _DSA *v13; // rcx
  int v14; // r12d
  char *ItemPtr; // rax
  char *v16; // rsi
  bool v17; // al
  int FreeImage; // eax
  __int64 v19; // rcx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int128 v25; // xmm6
  __int64 i; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned int v29; // eax
  const ITEMIDLIST *v30; // r11
  int v32; // [rsp+3Ch] [rbp-55h]
  __int128 v33; // [rsp+48h] [rbp-49h] BYREF
  _QWORD pitem[3]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v35; // [rsp+70h] [rbp-21h] BYREF
  HGDIOBJ ho[2]; // [rsp+78h] [rbp-19h] BYREF

  v6 = 0;
  v8 = a3;
  v32 = 1;
  if ( (a6 & 3) == 1 && !*a4 )
    return 0xFFFFFFFFLL;
  LOWORD(pitem[0]) = a6;
  memset((char *)pitem + 2, 0, 22);
  v10 = -1;
  if ( (a6 & 3) == 1 )
  {
    v11 = (struct _HashTable **)*((_QWORD *)this + 7);
    LODWORD(pitem[2]) = a5;
    v12 = (LPITEMIDLIST)LowercaseHashItem((__int64 (__fastcall *)(struct _HashTable **, WCHAR *))AddHashItem, v11, a4);
    pitem[1] = v12;
    if ( v12 != *((LPITEMIDLIST *)this + 8) )
      goto LABEL_5;
    CIconCache::RedirectShell32Icon((struct _HashTable ***)this, (struct RECOVERY_ENTRY *)pitem);
    goto LABEL_38;
  }
  if ( (a6 & 3) == 2 )
  {
    WORD1(pitem[2]) = a5;
    v29 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a4, 0LL);
    if ( v29 < 0x10000 )
    {
      LOWORD(pitem[2]) = v29;
      v12 = ILClone(v30);
      pitem[1] = v12;
LABEL_5:
      if ( !v12 )
        goto LABEL_41;
      goto LABEL_6;
    }
LABEL_38:
    v12 = (LPITEMIDLIST)pitem[1];
    goto LABEL_5;
  }
  if ( (a6 & 3) != 3 )
    goto LABEL_25;
  v12 = (LPITEMIDLIST)pitem[1];
LABEL_6:
  if ( !v12 )
    goto LABEL_17;
  v13 = (struct _DSA *)*((_QWORD *)this + 5);
  LODWORD(ho[0]) = LOWORD(pitem[0]);
  LODWORD(v35) = pitem[2];
  if ( v13 )
    v14 = *(_DWORD *)v13;
  else
    v14 = 0;
  ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v13, 0);
  if ( v14 <= 0 )
    goto LABEL_16;
  v16 = ItemPtr + 8;
  while ( 1 )
  {
    if ( *((_DWORD *)v16 + 2) != (_DWORD)v35 || (v21 = *((unsigned __int16 *)v16 - 4), v21 != LODWORD(ho[0])) )
    {
      v17 = 0;
      goto LABEL_13;
    }
    v22 = (v21 & 3) - 1;
    if ( v22 )
      break;
    v17 = *(_QWORD *)v16 == (_QWORD)v12;
LABEL_13:
    if ( v17 )
      goto LABEL_40;
LABEL_14:
    ++v6;
    v16 += 24;
    if ( v6 >= v14 )
      goto LABEL_15;
  }
  if ( v22 != 1
    || (unsigned int)ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)v12, 0LL) != *((unsigned __int16 *)v16 + 4)
    || memcmp_0(v12, *(const void **)v16, *((unsigned __int16 *)v16 + 4)) )
  {
    goto LABEL_14;
  }
LABEL_40:
  v10 = v6;
LABEL_15:
  v8 = a3;
LABEL_16:
  if ( v10 >= 0 )
  {
LABEL_19:
    if ( v8 )
    {
      ho[0] = 0LL;
      ho[1] = 0LL;
      if ( (pitem[0] & 3) != 0
        && (pitem[0] & 3) <= 2
        && (int)_ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)pitem, (struct WTS_THUMBNAILID *)ho) >= 0
        && (*(_QWORD *)a2 || *((_QWORD *)a2 + 1))
        && (int)GetThreadIconCache(v19, &v35) >= 0 )
      {
        v25 = *(_OWORD *)ho;
        for ( i = 48LL; i <= 56; i += 8LL )
        {
          if ( *(_QWORD *)((char *)a2 + i - 48) )
          {
            v27 = Global_WindowsStorage_Untyped_rgshil(v24, v23);
            if ( (int)CreateBitmapFromIconWithAlpha(
                        *(HICON *)((char *)a2 + i - 48),
                        *(_DWORD *)(i + v27),
                        (HBITMAP *)ho) >= 0 )
            {
              v33 = v25;
              v28 = Global_WindowsStorage_Untyped_rgshil(v24, v23);
              (*(void (__fastcall **)(__int64, __int128 *, _QWORD, HGDIOBJ))(*(_QWORD *)v35 + 24LL))(
                v35,
                &v33,
                *(unsigned int *)(i + v28),
                ho[0]);
              DeleteObject(ho[0]);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
    }
LABEL_25:
    if ( v32 )
      goto LABEL_41;
    return (unsigned int)v10;
  }
LABEL_17:
  FreeImage = CIconCache::_GetFreeImage(this);
  v10 = FreeImage;
  if ( FreeImage >= 0 )
  {
    DSA_SetItem(*((HDSA *)this + 5), FreeImage, pitem);
    v32 = 0;
    goto LABEL_19;
  }
LABEL_41:
  RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)pitem, *((struct _HashTable ***)this + 7));
  return (unsigned int)v10;
}
