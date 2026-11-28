/*
 * XREFs of ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180005A94
 * Callers:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800937C4 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180100634 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1801020B8 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA_Base@V?$CLinkedWalk@VCIDLNode@@@@V?$CTContainer_PolicyUnOwned@V?$CLinkedWalk@VCIDLNode@@@@@@@@QEAAXP6AHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z1@Z @ 0x180005C0C (-DestroyCallback@-$CDPA_Base@V-$CLinkedWalk@VCIDLNode@@@@V-$CTContainer_PolicyUnOwned@V-$CLinked.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800C764C (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLTreeTraversor::Initialize(HDPA *this, struct CIDLNode *a2)
{
  struct CIDLNode *v2; // rsi
  int v4; // edi
  HDPA v5; // rax
  struct _DPA *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // r9
  HDPA hdpa; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2;
  if ( !a2 )
    return 2147942487LL;
  v4 = -2147467259;
  v5 = g_pfn_DPA_Create(10);
  *this = v5;
  if ( v5 )
  {
    hdpa = g_pfn_DPA_Create(10);
    v6 = hdpa;
    if ( hdpa )
    {
      v4 = 0;
      do
      {
        if ( v4 < 0 )
          break;
        v7 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        v8 = v7;
        if ( v7 )
        {
          v7[1] = 0LL;
          *v7 = (char *)v2 + 32;
        }
        else
        {
          v8 = 0LL;
        }
        if ( !v8 )
          v4 = -2147024882;
        if ( !v4 )
        {
          do
          {
            if ( (unsigned int)CLinkedWalk<CIDLNode>::Step(v8) )
              break;
            CZeroInitNew::operator delete(v8);
            if ( *(int *)v6 <= 0 )
              v8 = 0LL;
            else
              v8 = g_pfn_DPA_DeletePtr(v6, *(_DWORD *)v6 - 1);
            if ( !v8 )
            {
              v4 = 1;
              v2 = 0LL;
            }
          }
          while ( !v4 );
          if ( !v4 )
          {
            v2 = (struct CIDLNode *)v8[1];
            if ( v2 )
              v2 = (struct CIDLNode *)((char *)v2 + 8);
            if ( DPA_InsertPtr(v6, 0x7FFFFFFF, v8) == -1 || DPA_InsertPtr(*this, 0x7FFFFFFF, v2) == -1 )
              v4 = -2147024882;
          }
        }
      }
      while ( v2 );
      CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
        &hdpa,
        DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>);
      v6 = hdpa;
    }
    if ( v6 )
    {
      if ( !IsProcessShutdownInProgress() )
      {
        CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
          &hdpa,
          CQueueItem::AppliesTo);
        DPA_Destroy(hdpa);
      }
    }
  }
  return (unsigned int)v4;
}
