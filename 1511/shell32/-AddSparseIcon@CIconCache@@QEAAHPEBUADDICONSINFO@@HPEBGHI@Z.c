/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800EF638
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800EF89C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     SHAddSparseIcon @ 0x18027D270 (SHAddSparseIcon.c)
 * Callees:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180071020 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     GetThreadIconCache @ 0x1800A8A1C (GetThreadIconCache.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800C1B5C (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     DSA_SetItem @ 0x1800C88F0 (DSA_SetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800EE144 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800EE770 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x1800EEB3C (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800EEE94 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x1800EF43C (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::AddSparseIcon(
        CIconCache *this,
        const struct ADDICONSINFO *a2,
        int a3,
        const ITEMIDLIST *a4,
        int a5,
        __int16 a6)
{
  int v10; // r14d
  struct _HashTable **v11; // rdx
  LPITEMIDLIST v12; // rax
  int FreeImage; // eax
  __int64 v14; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int128 v19; // xmm6
  __int64 i; // r15
  __int64 v21; // rax
  __int64 v22; // rbx
  unsigned int v23; // eax
  int v24; // [rsp+38h] [rbp-59h]
  __int128 v25; // [rsp+48h] [rbp-49h] BYREF
  _QWORD pitem[3]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v27; // [rsp+70h] [rbp-21h] BYREF
  HGDIOBJ ho[2]; // [rsp+78h] [rbp-19h] BYREF

  if ( (a6 & 3) != 1 || a4->mkid.cb )
  {
    LOWORD(pitem[0]) = a6;
    memset((char *)pitem + 2, 0, 22);
    v10 = -1;
    v24 = 1;
    switch ( a6 & 3 )
    {
      case 1:
        v11 = (struct _HashTable **)*((_QWORD *)this + 7);
        LODWORD(pitem[2]) = a5;
        v12 = (LPITEMIDLIST)LowercaseHashItem(
                              (__int64 (__fastcall *)(struct _HashTable **, WCHAR *))AddHashItem,
                              v11,
                              &a4->mkid.cb);
        pitem[1] = v12;
        if ( v12 != *((LPITEMIDLIST *)this + 8) )
          goto LABEL_5;
        CIconCache::RedirectShell32Icon((struct _HashTable ***)this, (struct RECOVERY_ENTRY *)pitem);
        break;
      case 2:
        WORD1(pitem[2]) = a5;
        v23 = ILGetSizeAndDepth(a4, 0LL);
        if ( v23 < 0x10000 )
        {
          LOWORD(pitem[2]) = v23;
          v12 = ILClone(a4);
          pitem[1] = v12;
LABEL_5:
          if ( !v12 )
            goto LABEL_32;
          goto LABEL_6;
        }
        break;
      case 3:
        v12 = (LPITEMIDLIST)pitem[1];
LABEL_6:
        if ( v12 )
        {
          v10 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
                  (struct _DSA **)this + 5,
                  v12,
                  pitem[2],
                  LOWORD(pitem[0]));
          if ( v10 >= 0 )
            goto LABEL_10;
        }
        FreeImage = CIconCache::_GetFreeImage(this);
        v10 = FreeImage;
        if ( FreeImage >= 0 )
        {
          DSA_SetItem(*((HDSA *)this + 5), FreeImage, pitem);
          v24 = 0;
LABEL_10:
          if ( a3 )
          {
            ho[0] = 0LL;
            ho[1] = 0LL;
            if ( (pitem[0] & 3) - 1 <= 1
              && (int)_ComputeThumbailIDFromRecoveryEntry(
                        (const struct RECOVERY_ENTRY *)pitem,
                        (struct WTS_THUMBNAILID *)ho) >= 0
              && (*(_QWORD *)a2 || *((_QWORD *)a2 + 1))
              && (int)GetThreadIconCache(v14, &v27) >= 0 )
            {
              v19 = *(_OWORD *)ho;
              for ( i = 40LL; i <= 48; i += 8LL )
              {
                if ( *(_QWORD *)((char *)a2 + i - 40) )
                {
                  v21 = Global_WindowsStorage_Untyped_rgshil(v17, v16, v18);
                  if ( (int)CreateBitmapFromIconWithAlpha(
                              *(HICON *)((char *)a2 + i - 40),
                              *(_DWORD *)(i + v21),
                              (HBITMAP *)ho) >= 0 )
                  {
                    v25 = v19;
                    v22 = Global_WindowsStorage_Untyped_rgshil(v17, v16, v18);
                    (*(void (__fastcall **)(__int64, __int128 *, _QWORD, HGDIOBJ))(*(_QWORD *)v27 + 24LL))(
                      v27,
                      &v25,
                      *(unsigned int *)(i + v22),
                      ho[0]);
                    DeleteObject(ho[0]);
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
            }
          }
          if ( !v24 )
            return (unsigned int)v10;
        }
LABEL_32:
        RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)pitem, *((struct _HashTable ***)this + 7));
        return (unsigned int)v10;
      default:
        goto LABEL_32;
    }
    v12 = (LPITEMIDLIST)pitem[1];
    goto LABEL_5;
  }
  return 0xFFFFFFFFLL;
}
