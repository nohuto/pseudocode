/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800C0E58
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800C12F0 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     SHAddSparseIcon @ 0x1802DD4D0 (SHAddSparseIcon.c)
 * Callees:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800295F8 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800BFAA4 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800C0930 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x1800C1120 (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800C22F8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800C2910 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     GetThreadIconCache @ 0x1800C2EAC (GetThreadIconCache.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     DSA_SetItem @ 0x1801087E0 (DSA_SetItem.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::AddSparseIcon(
        CIconCache *this,
        const struct ADDICONSINFO *a2,
        int a3,
        const unsigned __int16 *a4,
        int a5,
        __int16 a6)
{
  int v7; // r15d
  int v9; // edi
  int v10; // esi
  struct _HashTable **v11; // rdx
  LPITEMIDLIST v12; // rbx
  struct _DSA *v13; // rcx
  int v14; // r12d
  char *ItemPtr; // rax
  const void **v16; // rsi
  int v17; // eax
  int FreeImage; // eax
  __int64 v19; // rcx
  int v21; // ecx
  int v22; // ecx
  bool v23; // zf
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int128 v26; // xmm6
  __int64 i; // rbx
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // eax
  const ITEMIDLIST *v31; // r11
  int v32; // [rsp+38h] [rbp-59h]
  __int128 v33; // [rsp+48h] [rbp-49h] BYREF
  _QWORD pitem[3]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v35; // [rsp+70h] [rbp-21h] BYREF
  HGDIOBJ ho[2]; // [rsp+78h] [rbp-19h] BYREF

  LODWORD(ho[0]) = a3;
  v7 = 0;
  if ( (a6 & 3) == 1 && !*a4 )
    return 0xFFFFFFFFLL;
  LOWORD(pitem[0]) = a6;
  v9 = -1;
  memset((char *)pitem + 2, 0, 22);
  v10 = 1;
  if ( (a6 & 3) == 1 )
  {
    v11 = (struct _HashTable **)*((_QWORD *)this + 7);
    LODWORD(pitem[2]) = a5;
    v12 = (LPITEMIDLIST)LowercaseHashItem((__int64 (__fastcall *)(struct _HashTable **, WCHAR *))AddHashItem, v11, a4);
    pitem[1] = v12;
    if ( v12 != *((LPITEMIDLIST *)this + 8) )
      goto LABEL_5;
    CIconCache::RedirectShell32Icon((struct _HashTable ***)this, (struct RECOVERY_ENTRY *)pitem);
    goto LABEL_37;
  }
  if ( (a6 & 3) != 2 )
  {
    if ( (a6 & 3) != 3 )
      goto LABEL_43;
    v12 = (LPITEMIDLIST)pitem[1];
    goto LABEL_6;
  }
  WORD1(pitem[2]) = a5;
  v30 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a4, 0LL);
  if ( v30 >= 0x10000 )
  {
LABEL_37:
    v12 = (LPITEMIDLIST)pitem[1];
    goto LABEL_5;
  }
  LOWORD(pitem[2]) = v30;
  v12 = ILClone(v31);
  pitem[1] = v12;
LABEL_5:
  if ( !v12 )
    goto LABEL_43;
LABEL_6:
  if ( !v12 )
    goto LABEL_15;
  v13 = (struct _DSA *)*((_QWORD *)this + 5);
  LODWORD(v35) = LOWORD(pitem[0]);
  v32 = pitem[2];
  if ( v13 )
    v14 = *(_DWORD *)v13;
  else
    v14 = 0;
  ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v13, 0);
  if ( v14 <= 0 )
    goto LABEL_14;
  v16 = (const void **)(ItemPtr + 16);
  v17 = v32;
  while ( 1 )
  {
    if ( *(_DWORD *)v16 != v17 )
      goto LABEL_12;
    v21 = *((unsigned __int16 *)v16 - 8);
    if ( v21 != (_DWORD)v35 )
      goto LABEL_12;
    v22 = (v21 & 3) - 1;
    if ( v22 )
    {
      if ( v22 != 1 || ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)v12, 0LL) != *(unsigned __int16 *)v16 )
        goto LABEL_28;
      v23 = memcmp_0(v12, *(v16 - 1), *(unsigned __int16 *)v16) == 0;
    }
    else
    {
      v23 = *(v16 - 1) == v12;
    }
    if ( v23 )
      break;
LABEL_28:
    v17 = v32;
LABEL_12:
    ++v7;
    v16 += 3;
    if ( v7 >= v14 )
      goto LABEL_13;
  }
  v9 = v7;
LABEL_13:
  v10 = 1;
LABEL_14:
  if ( v9 >= 0 )
  {
LABEL_17:
    if ( LODWORD(ho[0]) )
    {
      ho[0] = 0LL;
      ho[1] = 0LL;
      if ( (pitem[0] & 3) - 1 <= 1
        && (int)_ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)pitem, (struct WTS_THUMBNAILID *)ho) >= 0
        && (*(_QWORD *)a2 || *((_QWORD *)a2 + 1))
        && (int)GetThreadIconCache(v19, &v35) >= 0 )
      {
        v26 = *(_OWORD *)ho;
        for ( i = 40LL; i <= 48; i += 8LL )
        {
          if ( *(_QWORD *)((char *)a2 + i - 40) )
          {
            v28 = Global_WindowsStorage_Untyped_rgshil(v25, v24);
            if ( (int)CreateBitmapFromIconWithAlpha(
                        *(HICON *)((char *)a2 + i - 40),
                        *(_DWORD *)(i + v28),
                        (HBITMAP *)ho) >= 0 )
            {
              v33 = v26;
              v29 = Global_WindowsStorage_Untyped_rgshil(v25, v24);
              (*(void (__fastcall **)(__int64, __int128 *, _QWORD, HGDIOBJ))(*(_QWORD *)v35 + 24LL))(
                v35,
                &v33,
                *(unsigned int *)(i + v29),
                ho[0]);
              DeleteObject(ho[0]);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
    }
    if ( v10 )
      goto LABEL_43;
  }
  else
  {
LABEL_15:
    FreeImage = CIconCache::_GetFreeImage(this);
    v9 = FreeImage;
    if ( FreeImage >= 0 )
    {
      DSA_SetItem(*((HDSA *)this + 5), FreeImage, pitem);
      v10 = 0;
      goto LABEL_17;
    }
LABEL_43:
    RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)pitem, *((struct _HashTable ***)this + 7));
  }
  return (unsigned int)v9;
}
